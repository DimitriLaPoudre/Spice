/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** Input.cpp
*/

#include "Components/Basic/InputComponent.hpp"

nts::InputComponent::InputComponent(nts::Tristate value)
{
    _chipsets.push_back(std::make_pair(this, std::make_pair(nullptr, 0)));
    _value = value;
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
    (void)pin;
    return _value;
}
