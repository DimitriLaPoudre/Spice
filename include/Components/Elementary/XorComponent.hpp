/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** XorComponent.hpp
*/

#ifndef XORCOMPONENT_HPP_
    #define XORCOMPONENT_HPP_

#include "AComponent.hpp"

namespace nts {
    
static nts::Tristate Xor(nts::Tristate a, nts::Tristate b) {
    if (a == nts::Tristate::Undefined || b == nts::Tristate::Undefined)
        return nts::Tristate::Undefined;
    else
        return (a == b) ? nts::Tristate::False : nts::Tristate::True;
}

class XorComponent : public AComponent {
public:
    XorComponent(void);
    ~XorComponent();
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin) override;
};

}

#endif