/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** 4008Component.cpp
*/

#include "Components/Advanced/4008Component.hpp"
#include "ComponentFactory.hpp"

nts::_4008Component::_4008Component(void)
{
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("false").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("output").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("output").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("output").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("output").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("output").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("false").release(), std::make_pair(nullptr, 0)));
}

nts::_4008Component::~_4008Component()
{
    for (auto it = _chipsets.begin(); it != _chipsets.end(); it++) {
        delete it->first;
    }
}

void nts::_4008Component::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate nts::_4008Component::compute(std::size_t pin)
{
    nts::Tristate value = nts::Tristate::False;
    nts::Tristate carry = _chipsets[9 - 1].second.first->compute(_chipsets[9 - 1].second.second);
    std::size_t output[5] = {10, 11, 12, 13, 14};
    std::pair<std::size_t, std::size_t> inputs[4] = {{6, 7}, {4, 5}, {2, 3}, {15, 1}};
    nts::Tristate tmp[2] = {nts::Tristate::False, nts::Tristate::False};

    if (_isComputing == true)
        return value;
    _isComputing = true;
    if ((pin >= 1 && pin <= 9) || (pin >= 15 && pin <= 16))
        value = _chipsets[pin - 1].first->compute(_chipsets[pin - 1].second.second);
    else {
        for (std::size_t i = 0; i < 4; i++) {
            tmp[0] = _chipsets[inputs[i].first - 1].second.first->compute(_chipsets[inputs[i].first - 1].second.second);
            tmp[1] = _chipsets[inputs[i].second - 1].second.first->compute(_chipsets[inputs[i].second - 1].second.second);
            if (((tmp[0] == nts::Tristate::True) + (tmp[1] == nts::Tristate::True) + (carry == nts::Tristate::True)) == 3
            || ((tmp[0] == nts::Tristate::True) + (tmp[1] == nts::Tristate::False) + (carry == nts::Tristate::False)) == 3
            || ((tmp[0] == nts::Tristate::False) + (tmp[1] == nts::Tristate::True) + (carry == nts::Tristate::False)) == 3
            || ((tmp[0] == nts::Tristate::False) + (tmp[1] == nts::Tristate::False) + (carry == nts::Tristate::True)) == 3)
                value = nts::Tristate::True;
            else if (((tmp[0] == nts::Tristate::False) + (tmp[1] == nts::Tristate::False) + (carry == nts::Tristate::False)) == 3
            || ((tmp[0] == nts::Tristate::False) + (tmp[1] == nts::Tristate::True) + (carry == nts::Tristate::True)) == 3
            || ((tmp[0] == nts::Tristate::True) + (tmp[1] == nts::Tristate::False) + (carry == nts::Tristate::True)) == 3
            || ((tmp[0] == nts::Tristate::True) + (tmp[1] == nts::Tristate::True) + (carry == nts::Tristate::False)) == 3)
                value = nts::Tristate::False;
            else
                value = nts::Tristate::Undefined;
            if ((tmp[0] == nts::Tristate::True) + (tmp[1] == nts::Tristate::True) + (carry == nts::Tristate::True) >= 2)
                carry = nts::Tristate::True;
            else if ((tmp[0] != nts::Tristate::False) + (tmp[1] != nts::Tristate::False) + (carry != nts::Tristate::False) >= 2)
                carry = nts::Tristate::Undefined;
            else
                carry = nts::Tristate::False;
            if (pin == output[i])
                break;
        }
        if (pin == output[4])
            value = carry;
    }
    _isComputing = false;
    return value;
}