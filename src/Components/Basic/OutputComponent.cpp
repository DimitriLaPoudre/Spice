/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** Output.cpp
*/

#include "Components/Basic/OutputComponent.hpp"

nts::OutputComponent::OutputComponent(void)
{
    _chipsets.push_back(std::make_pair(this, std::make_pair(nullptr, 0)));
}

nts::OutputComponent::~OutputComponent()
{
    
}

void nts::OutputComponent::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate nts::OutputComponent::compute(std::size_t pin)
{
#ifdef DEBUG
    std::cout << "Output is computing: " << _chipsets[0].second.first << "." << std::endl;
#endif
    if (pin != 1 || _chipsets[0].second.first == nullptr)
        return Undefined;
    return _chipsets[0].second.first->compute(_chipsets[0].second.second);
}