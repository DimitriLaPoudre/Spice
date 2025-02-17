/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** True.cpp
*/

#include "Components/Basic/TrueComponent.hpp"

nts::TrueComponent::TrueComponent(void)
{
    _chipsets.push_back(std::make_pair(this, std::make_pair(nullptr, 0)));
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
#ifdef DEBUG
    std::cout << "True is computing." << std::endl;
#endif
    (void)pin;
    return True;
}