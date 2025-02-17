/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** SystemManager.cpp
*/

#include "SystemManager.hpp"

nts::SystemManager::SystemManager(void)
{
    _tick = 1;
    nts::SystemManager::_loop = false;
}

nts::SystemManager::~SystemManager()
{
    
}

int nts::SystemManager::run(int ac, char **av)
{
    signal(SIGINT, nts::SystemManager::signalHandler);
    if (ac != 2)
        throw SystemException::Critical("Usage: ./tekspice [file]");
    _filename = av[1];
    parse();
    std::string line;
    while (std::cout << "> " && getline(std::cin, line)) {
        if (line == "exit")
            break;
        if (line == "display")
            display();
        if (line == "simulate")
            simulate();
        if (line == "loop")
            loop();
        else {
            size_t pos = line.find('=');
            if (pos == std::string::npos)
                continue;
            std::string name = line.substr(0, pos);
            std::string value = line.substr(pos + 1);
            if (_inputs.find(name) == _inputs.end())
                continue;
            if (value == "0")
                reinterpret_cast<nts::InputComponent *>(_inputs[name])->setValue(nts::Tristate::False);
            if (value == "1")
                reinterpret_cast<nts::InputComponent *>(_inputs[name])->setValue(nts::Tristate::True);
            if (value == "U")
                reinterpret_cast<nts::InputComponent *>(_inputs[name])->setValue(nts::Tristate::Undefined);
        }
    }
    return 0;
}

void nts::SystemManager::parse()
{
    std::size_t state = Nothing;
    std::size_t line_cnt = 0;
    std::ifstream file(_filename);
    if (!file.is_open())
        throw SystemException::Critical("File not found.");
    std::string line;
    while (getline(file, line)) {
        line_cnt++;
        size_t pos = line.find('#');
        if (pos != std::string::npos)
            line.erase(pos);
        line.erase(0, line.find_first_not_of(" \t"));
        line.erase(line.find_last_not_of(" \t") + 1);
        if (line.empty())
            continue;
        if (line == ".chipsets:") {
            state = Chipsets;
            continue;
        }
        if (line == ".links:") {
            state = Links;
            continue;
        }
        if (state == Chipsets) {
            std::istringstream iss(line);
            std::string type;
            std::string name;
            iss >> type >> name;
            if (iss.fail())
                throw SystemException::Critical("Invalid file syntaxe.");
            if (_chipsets.find(name) != _chipsets.end())
                throw SystemException::Critical("Chipset already exists.");
            _chipsets[name] = std::move(ComponentFactory::componentFactory.createComponent(type));
            if (type == "input" || type == "clock")
                _inputs[name] = _chipsets[name].get();
            if (type == "output")    
                _outputs[name] = _chipsets[name].get();
#ifdef DEBUG
            std::cout << "Type: " << type << " Name: " << name << " Addr: " << _chipsets[name].get() << std::endl;
#endif
        }
        if (state == Links) {
            std::istringstream iss(line);
            std::string link1;
            std::string link2;
            std::pair<std::string, std::size_t> data1;
            std::pair<std::string, std::size_t> data2;
            size_t pos;
            std::string nbStr;
            iss >> link1 >> link2;
            if (iss.fail())
                throw SystemException::Critical("Invalid file syntaxe.");

            pos = link1.find(':');
            if (pos == std::string::npos)
                throw SystemException::Critical("Invalid file syntaxe.");
            data1.first = link1.substr(0, pos);
            nbStr = link1.substr(pos + 1);
            if (nbStr.empty() || nbStr.find_first_not_of("0123456789") != std::string::npos)
                throw SystemException::Critical("Invalid file syntaxe.");
            data1.second = std::stoull(nbStr);
            if (_chipsets.find(data1.first) == _chipsets.end())
                throw SystemException::Critical("Unknown name.");
            pos = link2.find(':');
            if (pos == std::string::npos)
                throw SystemException::Critical("Invalid file syntaxe.");
            data2.first = link2.substr(0, pos);
            nbStr = link2.substr(pos + 1);
            if (nbStr.empty() || nbStr.find_first_not_of("0123456789") != std::string::npos)
                throw SystemException::Critical("Invalid file syntaxe.");
            data2.second = std::stoull(nbStr);
            if (_chipsets.find(data2.first) == _chipsets.end())
                throw SystemException::Critical("Unknown name.");
#ifdef DEBUG
            std::cout << "Name1: " << data1.first << " Pin1: " << data1.second << " Name2: " << data2.first << " Pin2: " << data2.second << std::endl;
#endif
            try {
                if (data1.second > _chipsets.size() || data1.second == 0) {
                    throw SystemException::Warning("Error: pin is not valid");
                }
                if (data2.second > _chipsets.size() || data2.second == 0) {
                    throw SystemException::Warning("Error: pin is not valid");
                }
                _chipsets[data1.first]->setLink(data1.second, _chipsets[data2.first].get(), data2.second);
                _chipsets[data2.first]->setLink(data2.second, _chipsets[data1.first].get(), data1.second);
            } catch (const SystemException::Warning &e) {
#ifdef DEBUG
                std::cout << e.what() << std::endl;
#endif
            }  
        }
    }
    if (_chipsets.empty())
        throw SystemException::Critical("No chipsets found.");
}

void nts::SystemManager::display()
{
    std::cout << "ticks: " << _tick << std::endl;
    if (!_inputs.empty()) {
        std::cout << "input(s):" << std::endl;
        for (auto &input : _inputs) {
            nts::Tristate value = input.second->compute(1);
            if (value == nts::Tristate::Undefined)
                std::cout << "  " << input.first << ": U" << std::endl;
            else
                std::cout << "  " << input.first << ": " << value << std::endl;
        }
    }
    if (!_outputs.empty()) {
        std::cout << "output(s):" << std::endl;
        for (auto &output : _outputs) {
            nts::Tristate value = output.second->compute(1);
            if (value == nts::Tristate::Undefined)
                std::cout << "  " << output.first << ": U" << std::endl;
            else
                std::cout << "  " << output.first << ": " << value << std::endl;
        }
    }
}

void nts::SystemManager::simulate()
{
    _tick++;
    for (auto &chipset : _chipsets) {
        chipset.second->simulate(_tick);
    }
}

void nts::SystemManager::signalHandler(int signal)
{
    (void)signal;
    nts::SystemManager::_loop = false;
}

bool nts::SystemManager::_loop = false;

void nts::SystemManager::loop()
{
    nts::SystemManager::_loop = true;
    while (nts::SystemManager::_loop == true) {
        simulate();
        display();
    }
}