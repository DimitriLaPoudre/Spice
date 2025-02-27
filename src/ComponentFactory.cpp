/*
** EPITECH PROJECT, 2024
** new [WSL: Ubuntu]
** File description:
** ComponentFactory.cpp
*/

#include "ComponentFactory.hpp"

std::map<std::string, std::function<std::unique_ptr<nts::IComponent>()>> nts::ComponentFactory::_basics = {
    {"true", []() { return std::make_unique<TrueComponent>(); }},
    {"false", []() { return std::make_unique<FalseComponent>(); }},
    {"clock", []() { return std::make_unique<ClockComponent>(); }},
    {"input", []() { return std::make_unique<InputComponent>(); }},
    {"output", []() { return std::make_unique<OutputComponent>(); }},
    {"nand", []() { return std::make_unique<NandComponent>(); }}
};

nts::ComponentFactory::ComponentFactory(void)
{

}

nts::ComponentFactory::~ComponentFactory()
{

}

std::unique_ptr<nts::IComponent> nts::ComponentFactory::createComponent(const std::string &type)
{
    if (_basics.find(type) != _basics.end())
        return _basics[type]();
    _DEBUG << type << " construction." << std::endl;
    std::string path = type;
    bool component = false;
    if (type.size() <= 5 || type.substr(type.size() - 4) != ".nts") {
        path.insert(0, "nts_components/");
        path.append(".nts");
        component = true;
    }
    std::size_t state = Nothing;
    std::ifstream file(path);
    if (!file.is_open()) {
        if (component)
            throw SystemException::Critical("Unknown component");
        else
           throw SystemException::Critical("File not found.");
    }
    std::unique_ptr<Component> newComponent = std::make_unique<Component>();
    std::string line;
    _DEBUG << "Start parse file." << std::endl;
    while (getline(file, line)) {
        size_t pos = line.find('#');
        if (pos != std::string::npos)
            line.erase(pos);
        line.erase(0, line.find_first_not_of(" \t"));
        line.erase(line.find_last_not_of(" \t") + 1);
        if (line.empty())
            continue;
        if (line == ".chipsets:") {
            _DEBUG << ".chipsets find." << std::endl;
            state = Chipsets;
            continue;
        }
        if (line == ".links:") {
            _DEBUG << ".links find." << std::endl;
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
            newComponent->addChipset(name, type);
            _DEBUG << "Type: " << type << " Name: " << name << std::endl;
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

            pos = link2.find(':');
            if (pos == std::string::npos)
                throw SystemException::Critical("Invalid file syntaxe.");
            data2.first = link2.substr(0, pos);
            nbStr = link2.substr(pos + 1);
            if (nbStr.empty() || nbStr.find_first_not_of("0123456789") != std::string::npos)
                throw SystemException::Critical("Invalid file syntaxe.");
            data2.second = std::stoull(nbStr);
            
            try {
                if (newComponent->getInputs().find(data1.first) == newComponent->getInputs().end()
                && newComponent->getOutputs().find(data2.first) == newComponent->getOutputs().end()) {
                    _DEBUG << data1.first << " pin: " << data1.second << " is linked to " << data2.first << " pin: " << data2.second << std::endl;
                    newComponent->getChipset(data1.first).setLink(data1.second, newComponent->getChipset(data2.first), data2.second);
                }
                if (newComponent->getInputs().find(data2.first) == newComponent->getInputs().end()
                && newComponent->getOutputs().find(data1.first) == newComponent->getOutputs().end()) {
                    _DEBUG << data2.first << " pin: " << data2.second << " is linked to " << data1.first << " pin: " << data1.second << std::endl;
                    newComponent->getChipset(data2.first).setLink(data2.second, newComponent->getChipset(data1.first), data1.second);
                }
            } catch (const SystemException::Warning &e) {
                _DEBUG << e.what() << std::endl;
            }  
        }
    }
    if (newComponent->nbChipset() == 0)
        throw SystemException::Critical("No chipsets found.");
    _DEBUG << type << " created with " << newComponent->nbPin() << " pins" << std::endl;
    return newComponent;
}