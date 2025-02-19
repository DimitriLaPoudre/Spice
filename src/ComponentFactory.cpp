/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** ComponentFactory.cpp
*/

#include "ComponentFactory.hpp"

nts::ComponentFactory nts::ComponentFactory::componentFactory;

nts::ComponentFactory::ComponentFactory(void)
{
    registerComponent("true", []() { return std::make_unique<TrueComponent>(); });
    registerComponent("false", []() { return std::make_unique<FalseComponent>(); });
    registerComponent("input", []() { return std::make_unique<InputComponent>(); });
    registerComponent("output", []() { return std::make_unique<OutputComponent>(); });
    registerComponent("clock", []() { return std::make_unique<ClockComponent>(); });
    registerComponent("and", []() { return std::make_unique<AndComponent>(); });
    registerComponent("or", []() { return std::make_unique<OrComponent>(); });
    registerComponent("not", []() { return std::make_unique<NotComponent>(); });
    registerComponent("xor", []() { return std::make_unique<XorComponent>(); });
    registerComponent("4001", []() { return std::make_unique<_4001Component>(); });
    registerComponent("4011", []() { return std::make_unique<_4011Component>(); });
    registerComponent("4030", []() { return std::make_unique<_4030Component>(); });
    registerComponent("4069", []() { return std::make_unique<_4069Component>(); });
    registerComponent("4071", []() { return std::make_unique<_4071Component>(); });
    registerComponent("4081", []() { return std::make_unique<_4081Component>(); });
    registerComponent("4008", []() { return std::make_unique<_4008Component>(); });
}

void nts::ComponentFactory::registerComponent(const std::string &type, std::function<std::unique_ptr<IComponent>()> creator)
{
    _components[type] = std::move(creator);
}

std::unique_ptr<nts::IComponent> nts::ComponentFactory::createComponent(const std::string &type)
{
    if (_components.find(type) == _components.end())
        throw SystemException::Critical("Unknown component");
    return _components[type]();
}