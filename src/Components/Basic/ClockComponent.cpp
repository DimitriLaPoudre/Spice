/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** ClockComponent.cpp
*/

#include "Components/Basic/ClockComponent.hpp"

nts::ClockComponent::ClockComponent()
{
    _chipsets.push_back(this);
    _value = Undefined;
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
    if (_value == Undefined)
        return;
    for (std::size_t i = 0; i < tick; i++)
        _value = (_value == True) ? False : True;
}

nts::Tristate nts::ClockComponent::compute(std::size_t pin)
{
    if (pin != 1)
        return Undefined;
    return _value;
}