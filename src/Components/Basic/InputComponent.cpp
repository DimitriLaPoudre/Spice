/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** Input.cpp
*/

#include "Components/Basic/InputComponent.hpp"

nts::InputComponent::InputComponent()
{
    _chipsets.push_back(this);
    _value = Undefined;
}

nts::InputComponent::~InputComponent()
{
    
}

void nts::InputComponent::setValue(nts::Tristate value)
{
    _value = value;
}

void nts::InputComponent::simulate(size_t tick)
{
    (void)tick;
}

nts::Tristate nts::InputComponent::compute(size_t pin)
{
    nts::Tristate ret = _value;

    if (pin != 1) 
        return Undefined;
    for (auto value : _links[pin]) {
        if (value->compute(1) == Undefined) {
            ret = Undefined;
            continue;
        }
        if (value->compute(1) == True)
            return True;
    }
    return ret;
}
