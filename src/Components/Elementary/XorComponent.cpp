/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** XorComponent.cpp
*/

#include "Components/Elementary/XorComponent.hpp"
#include "ComponentFactory.hpp"

nts::XorComponent::XorComponent(void)
{
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("output").release(), std::make_pair(nullptr, 0)));
}

nts::XorComponent::~XorComponent()
{
    for (auto it = _chipsets.begin(); it != _chipsets.end(); it++) {
        delete it->first;
    }
}

void nts::XorComponent::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate nts::XorComponent::compute(std::size_t pin)
{
    nts::Tristate value = nts::Tristate::False;
    if (_isComputing == true)
        return value;
    _isComputing = true;
    if (pin == 3) {
        value = _chipsets[0].second.first->compute(_chipsets[0].second.second);
        nts::Tristate tmp = _chipsets[1].second.first->compute(_chipsets[1].second.second);
        if (value == nts::Tristate::Undefined || tmp == nts::Tristate::Undefined)
            value = nts::Tristate::Undefined;
        else
            value = (value == tmp) ? nts::Tristate::False : nts::Tristate::True;
    } else {
        value = _chipsets[pin - 1].second.first->compute(_chipsets[pin - 1].second.second);
    }
    _isComputing = false;
    return value;
}