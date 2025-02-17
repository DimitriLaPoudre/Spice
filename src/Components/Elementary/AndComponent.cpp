/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** AndComponent.cpp
*/

#include "Components/Elementary/AndComponent.hpp"
#include "ComponentFactory.hpp"

nts::AndComponent::AndComponent(void)
{
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("output").release(), std::make_pair(nullptr, 0)));
}

nts::AndComponent::~AndComponent()
{
    for (auto it = _chipsets.begin(); it != _chipsets.end(); it++) {
        delete it->first;
    }
}

void nts::AndComponent::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate nts::AndComponent::compute(std::size_t pin)
{
    nts::Tristate value = nts::Tristate::False;
    if (_isComputing == true)
        return value;
    _isComputing = true;
    if (pin == 3) {
        value = _chipsets[0].second.first->compute(_chipsets[0].second.second);
        nts::Tristate tmp = _chipsets[1].second.first->compute(_chipsets[1].second.second);
        if (value == nts::Tristate::False || tmp == nts::Tristate::False)
            value = nts::Tristate::False;
        else if (value == nts::Tristate::True && tmp == nts::Tristate::True)
            value = nts::Tristate::True;
        else 
            value = nts::Tristate::Undefined;
    } else {
        value = _chipsets[pin - 1].second.first->compute(_chipsets[pin - 1].second.second);
    }
    _isComputing = false;
    return value;
}