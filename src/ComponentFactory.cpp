/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** ComponentFactory.cpp
*/

#include "ComponentFactory.hpp"

void nts::ComponentFactory::registerComponent(const std::string &type, std::function<std::unique_ptr<IComponent>()> creator)
{
    _components[type] = std::move(creator);
}

std::unique_ptr<nts::IComponent> nts::ComponentFactory::createComponent(const std::string &type)
{
    if (_components.find(type) == _components.end())
        return nullptr;
    return _components[type]();
}