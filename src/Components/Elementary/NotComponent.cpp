/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** NotComponent.cpp
*/

#include "Components/Elementary/NotComponent.hpp"
#include "ComponentFactory.hpp"

nts::NotComponent::NotComponent(void)
{
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("output").release(), std::make_pair(nullptr, 0)));
}

nts::NotComponent::~NotComponent()
{
    for (auto it = _chipsets.begin(); it != _chipsets.end(); it++) {
        delete it->first;
    }
}

void nts::NotComponent::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate nts::NotComponent::compute(std::size_t pin)
{
    nts::Tristate value = nts::Tristate::False;
    if (_isComputing == true)
        return value;
    _isComputing = true;
    if (pin == 2) {
        value = _chipsets[0].second.first->compute(_chipsets[0].second.second);
        if (value == nts::Tristate::True)
            value = nts::Tristate::False;
        else if (value == nts::Tristate::False)
            value = nts::Tristate::True;
    } else {
        value = _chipsets[pin - 1].second.first->compute(_chipsets[pin - 1].second.second);
    }
    _isComputing = false;
    return value;
}