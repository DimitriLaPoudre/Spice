/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** 4030Component.cpp
*/

#include "Components/Gate/4030Component.hpp"
#include "ComponentFactory.hpp"

nts::_4030Component::_4030Component(void)
{
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("output").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("output").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("false").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("output").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("output").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("input").release(), std::make_pair(nullptr, 0)));
    _chipsets.push_back(std::make_pair(ComponentFactory::componentFactory.createComponent("false").release(), std::make_pair(nullptr, 0)));
}

nts::_4030Component::~_4030Component()
{
    for (auto it = _chipsets.begin(); it != _chipsets.end(); it++) {
        delete it->first;
    }
}

void nts::_4030Component::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate nts::_4030Component::compute(std::size_t pin)
{
    nts::Tristate value = nts::Tristate::False;
    if (_isComputing == true)
        return value;
    _isComputing = true;
    if (pin == 3 || pin == 4 || pin == 10 || pin == 11)
        value = (pin == 3 || pin == 10)
        ? nts::Xor(_chipsets[pin - 3].second.first->compute(_chipsets[pin - 3].second.second), _chipsets[pin - 2].second.first->compute(_chipsets[pin - 2].second.second))
        : nts::Xor(_chipsets[pin].second.first->compute(_chipsets[pin].second.second), _chipsets[pin + 1].second.first->compute(_chipsets[pin + 1].second.second));
    else
        value = _chipsets[pin - 1].second.first->compute(_chipsets[pin - 1].second.second);
    _isComputing = false;
    return value;
}