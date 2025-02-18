/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** OrComponent.hpp
*/

#ifndef ORCOMPONENT_HPP_
    #define ORCOMPONENT_HPP_

#include "AComponent.hpp"

namespace nts {

static nts::Tristate Or(nts::Tristate a, nts::Tristate b) {
    if (a == nts::Tristate::True || b == nts::Tristate::True)
        return nts::Tristate::True;
    else if (a == nts::Tristate::False && b == nts::Tristate::False)
        return nts::Tristate::False;
    else 
        return nts::Tristate::Undefined;
}

class OrComponent : public AComponent {
public:
    OrComponent(void);
    ~OrComponent();
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin) override;
};

}

#endif