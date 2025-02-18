/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** AndComponent.hpp
*/

#ifndef ANDCOMPONENT_HPP_
    #define ANDCOMPONENT_HPP_

#include "AComponent.hpp"

namespace nts {

static nts::Tristate And(nts::Tristate a, nts::Tristate b) {
    if (a == nts::Tristate::False || b == nts::Tristate::False)
        return nts::Tristate::False;
    else if (a == nts::Tristate::True && b == nts::Tristate::True)
        return nts::Tristate::True;
    else 
        return nts::Tristate::Undefined;
}

class AndComponent : public AComponent {
public:
    AndComponent();
    ~AndComponent();
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin) override;
};

}

#endif
