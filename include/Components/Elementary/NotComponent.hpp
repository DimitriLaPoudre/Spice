/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** NotComponent.hpp
*/

#ifndef NOTCOMPONENT_HPP_
    #define NOTCOMPONENT_HPP_

#include "AComponent.hpp"
#include "Components/Elementary/AndComponent.hpp"
#include "Components/Elementary/OrComponent.hpp"

namespace nts {

static nts::Tristate Not(nts::Tristate a) {
    if (a == nts::Tristate::True)
        return nts::Tristate::False;
    else if (a == nts::Tristate::False)
        return nts::Tristate::True;
    else
        return nts::Tristate::Undefined;
}

static nts::Tristate Nand(nts::Tristate a, nts::Tristate b)
{
    return Not(And(a, b));
}

static nts::Tristate Nor(nts::Tristate a, nts::Tristate b)
{
    return Not(Or(a, b));
}

class NotComponent : public AComponent {
public:
    NotComponent(void);
    ~NotComponent();
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin) override;
};

}

#endif