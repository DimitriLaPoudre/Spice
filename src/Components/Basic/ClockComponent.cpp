/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** ClockComponent.cpp
*/

#include "Components/Basic/ClockComponent.hpp"

nts::ClockComponent::ClockComponent(nts::Tristate value)
{
    _chipsets.push_back(std::make_pair(this, std::make_pair(nullptr, 0)));
    _value = value;
}

nts::ClockComponent::~ClockComponent()
{
    
}

void nts::ClockComponent::setValue(nts::Tristate value)
{
    _value = value;
}

void nts::ClockComponent::simulate(std::size_t tick)
{
    (void)tick;
    if (_value == Undefined)
        return;
    _value = (_value == True) ? False : True;
}

nts::Tristate nts::ClockComponent::compute(std::size_t pin)
{
    (void)pin;
    return _value;
}