/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** ComponentFactory.hpp
*/

#ifndef COMPONENTFACTORY_HPP_
    #define COMPONENTFACTORY_HPP_

#include "IComponent.hpp"
#include <unordered_map>
#include <functional>

namespace nts {

class ComponentFactory {
public:
    ~ComponentFactory() = default;
    void registerComponent(const std::string &type, std::function<std::unique_ptr<IComponent>()> creator);
    std::unique_ptr<IComponent> createComponent(const std::string &type);
private:
    std::unordered_map<std::string, std::function<std::unique_ptr<IComponent>()>> _components;
};

}

#endif