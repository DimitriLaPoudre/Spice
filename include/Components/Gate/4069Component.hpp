/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** 4069Component.hpp
*/

#ifndef _4069COMPONENT_HPP
    #define _4069COMPONENT_HPP

#include "AComponent.hpp"

namespace nts {

class _4069Component : public AComponent {
public:
    _4069Component(void);
    ~_4069Component(void);
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin) override;
};

}

#endif