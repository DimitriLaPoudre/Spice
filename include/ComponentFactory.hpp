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
#include "Components/Elementary/AndComponent.hpp"
#include "Components/Elementary/OrComponent.hpp"
#include "Components/Elementary/XorComponent.hpp"
#include "Components/Elementary/NotComponent.hpp"
#include "Components/Gate/4001Component.hpp"
#include "Components/Gate/4011Component.hpp"
#include "Components/Gate/4030Component.hpp"
#include "Components/Gate/4069Component.hpp"
#include "Components/Gate/4071Component.hpp"
#include "Components/Gate/4081Component.hpp"
#include "Components/Advanced/4008Component.hpp"
#include "Components/Advanced/4013Component.hpp"
#include "Components/Advanced/4017Component.hpp"
#include "Components/Advanced/4040Component.hpp"
#include "Components/Advanced/4094Component.hpp"
#include "Components/Advanced/4512Component.hpp"
#include "Components/Advanced/4514Component.hpp"
#include "Components/Advanced/4801Component.hpp"
#include "Components/Advanced/2716Component.hpp"

namespace nts {

class ComponentFactory {
public:
    ComponentFactory(void);
    ~ComponentFactory() = default;
    static ComponentFactory componentFactory;
    std::unique_ptr<IComponent> createComponent(const std::string &type);
private:
    void registerComponent(const std::string &type, std::function<std::unique_ptr<IComponent>()> creator);
    std::unordered_map<std::string, std::function<std::unique_ptr<IComponent>()>> _components;
};

}

#endif