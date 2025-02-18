/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** 4030Component.hpp
*/

#ifndef _4030COMPONENT_HPP
    #define _4030COMPONENT_HPP

#include "AComponent.hpp"

namespace nts {

class _4030Component : public AComponent {
public:
    _4030Component(void);
    ~_4030Component(void);
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin) override;
};

}

#endif