/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** OrComponent.cpp
*/

#include "Components/Elementary/OrComponent.hpp"
#include "ComponentFactory.hpp"

nts::OrComponent::OrComponent(void)
{
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("output").release(), std::make_pair(nullptr, 0)));
}

nts::OrComponent::~OrComponent()
{
    for (auto it = _chipsets.begin(); it != _chipsets.end(); it++) {
        delete it->first;
    }
}

void nts::OrComponent::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate nts::OrComponent::compute(std::size_t pin)
{
    nts::Tristate value = nts::Tristate::False;
    if (_isComputing == true)
        return value;
    _isComputing = true;
    if (pin == 3)
        nts::Or(_chipsets[0].second.first->compute(_chipsets[0].second.second),
        _chipsets[1].second.first->compute(_chipsets[1].second.second));
    else
        value = _chipsets[pin - 1].second.first->compute(_chipsets[pin - 1].second.second);
    _isComputing = false;
    return value;
}