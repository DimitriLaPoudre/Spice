/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** Output.cpp
*/

#include "Components/Basic/OutputComponent.hpp"

nts::Output::Output(void)
{
    _chipsets.push_back(this);
}

nts::Output::~Output()
{
    
}

void nts::Output::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate nts::Output::compute(std::size_t pin)
{
    nts::Tristate ret = False;

    if (pin != 1)
        return Undefined;
    for (auto it : _links[pin]) {
        if (it->compute(1) == Undefined) {
            ret = Undefined;
            continue;
        }
        if (it->compute(1) == True)
            return True;
    }
    return ret;
}