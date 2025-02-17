/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** ClockComponent.hpp
*/

#ifndef CLOCKCOMPONENT_HPP_
    #define CLOCKCOMPONENT_HPP_

#include "AComponent.hpp"

namespace nts {

class ClockComponent : public AComponent
{
public:
    ClockComponent(nts::Tristate value = nts::Tristate::Undefined);
    ~ClockComponent();
    void setValue(nts::Tristate value);
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin = 1) override;
private:
    nts::Tristate _value;
};

}

#endif