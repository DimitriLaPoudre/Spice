/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** FalseComponent.cpp
*/

#include "Components/Basic/FalseComponent.hpp"

nts::FalseComponent::FalseComponent()
{
    _chipsets.push_back(this);
}

nts::FalseComponent::~FalseComponent()
{
}

void nts::FalseComponent::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate nts::FalseComponent::compute(std::size_t pin)
{
    if (pin != 1)
        return Undefined;
    return False;
}