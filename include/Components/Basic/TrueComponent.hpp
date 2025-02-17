/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** True.hpp
*/

#ifndef TRUE_HPP_
    #define TRUE_HPP_

#include "AComponent.hpp"

namespace nts {

class TrueComponent : public AComponent {
public:
    TrueComponent(void);
    ~TrueComponent();
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin = 1) override;
};

}

#endif