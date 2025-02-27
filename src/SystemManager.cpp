/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** SystemManager.cpp
*/

#include "SystemManager.hpp"

nts::SystemManager::SystemManager(void) : _filename(""), _tick(0), _project(nullptr)
{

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
    simulate();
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
            if (_project->getInputs().find(name) == _project->getInputs().end())
                continue;
            if (value == "0")
                reinterpret_cast<nts::InputComponent *>(_project->getInputs()[name].second.get())->setValue(nts::Tristate::False);
            if (value == "1")
                reinterpret_cast<nts::InputComponent *>(_project->getInputs()[name].second.get())->setValue(nts::Tristate::True);
            if (value == "U")
                reinterpret_cast<nts::InputComponent *>(_project->getInputs()[name].second.get())->setValue(nts::Tristate::Undefined);
        }
    }
    return 0;
}

void nts::SystemManager::parse()
{
    _project = std::unique_ptr<nts::Component>(dynamic_cast<nts::Component*>(nts::ComponentFactory::createComponent(_filename).release()));
}

void nts::SystemManager::display()
{
    std::cout << "ticks: " << _tick << std::endl;
    if (!_project->getInputs().empty()) {
        std::cout << "input(s):" << std::endl;
        for (auto &[key, input] : _project->getInputs()) {
            if (input.first == nts::Tristate::Undefined)
                std::cout << "  " << key << ": U" << std::endl;
            else
                std::cout << "  " << key << ": " << input.first << std::endl;
        }
    }
    if (!_project->getOutputs().empty()) {
        std::cout << "output(s):" << std::endl;
        for (auto &[key, output] : _project->getOutputs()) {
            if (output.first == nts::Tristate::Undefined)
                std::cout << "  " << key << ": U" << std::endl;
            else
                std::cout << "  " << key << ": " << output.first << std::endl;
        }
    }
}

void nts::SystemManager::simulate()
{
    _tick++;
    _project->simulate(_tick);
    _project->compute(1);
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