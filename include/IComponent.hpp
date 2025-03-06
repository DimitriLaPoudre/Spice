/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** IComponent.hpp
*/

#ifndef ICOMPONENT_HPP_
    #define ICOMPONENT_HPP_

#include "SystemException.hpp"

namespace nts {

enum Tristate {
    Undefined = (-true),
    True = true,
    False = false
};

class IComponent {
public:
    virtual ~IComponent() = default;
    virtual IComponent &getPin(std::size_t pin) = 0;
    virtual void simulate(std::size_t tick) = 0;
    virtual bool isComputing(void) = 0;
    virtual nts::Tristate compute(std::size_t pin) = 0;
    virtual void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin) = 0;
};

}

#endif