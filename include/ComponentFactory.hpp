/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** ComponentFactory.hpp
*/

#ifndef COMPONENTFACTORY_HPP_
    #define COMPONENTFACTORY_HPP_

#include <unordered_map>
#include <functional>
#include <memory>
#include "Components/Basic/TrueComponent.hpp"
#include "Components/Basic/FalseComponent.hpp"
#include "Components/Basic/InputComponent.hpp"
#include "Components/Basic/OutputComponent.hpp"
#include "Components/Basic/ClockComponent.hpp"

namespace nts {

class ComponentFactory {
public:
    ComponentFactory(void);
    ~ComponentFactory() = default;
    void registerComponent(const std::string &type, std::function<std::unique_ptr<IComponent>()> creator);
    std::unique_ptr<IComponent> createComponent(const std::string &type);
private:
    std::unordered_map<std::string, std::function<std::unique_ptr<IComponent>()>> _components;
};

}

#endif