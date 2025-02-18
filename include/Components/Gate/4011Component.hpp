/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** 4011Component.hpp
*/

#ifndef _4011COMPONENT_HPP
    #define _4011COMPONENT_HPP

#include "AComponent.hpp"

namespace nts {

class _4011Component : public AComponent {
public:
    _4011Component(void);
    ~_4011Component(void);
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin) override;
};

}

#endif