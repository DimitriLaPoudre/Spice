/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** FalseComponent.cpp
*/

#include "Components/Basic/FalseComponent.hpp"

nts::FalseComponent::FalseComponent(void)
{
    _chipsets.push_back(std::make_pair(this, std::make_pair(nullptr, 0)));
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
    (void)pin;
    return False;
}