/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** True.cpp
*/

#include "Components/Basic/TrueComponent.hpp"

nts::TrueComponent::TrueComponent()
{
    _chipsets.push_back(this);
}

nts::TrueComponent::~TrueComponent()
{
}

void nts::TrueComponent::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate nts::TrueComponent::compute(std::size_t pin)
{
    if (pin != 1)
        return Undefined;
    return True;
}