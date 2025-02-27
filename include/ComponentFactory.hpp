/*
** EPITECH PROJECT, 2024
** new [WSL: Ubuntu]
** File description:
** ComponentFactory.hpp
*/

#ifndef _COMPONENT_FACTORY_HPP
    #define _COMPONENT_FACTORY_HPP

#include "IComponent.hpp"
#include "Components/TrueComponent.hpp"
#include "Components/FalseComponent.hpp"
#include "Components/InputComponent.hpp"
#include "Components/OutputComponent.hpp"
#include "Components/ClockComponent.hpp"
#include "Components/NandComponent.hpp"
#include "Components/Component.hpp"

namespace nts {

class ComponentFactory {
public:
    ComponentFactory(void);
    ~ComponentFactory();
    static std::unique_ptr<IComponent> createComponent(const std::string &type);
    static std::map<std::string, std::function<std::unique_ptr<IComponent>()>> _basics;
private:
    enum State {
        Nothing,
        Chipsets,
        Links,
    };
};

}

#endif