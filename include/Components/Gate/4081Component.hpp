/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** 4081Component.hpp
*/

#ifndef _4081COMPONENT_HPP
    #define _4081COMPONENT_HPP

#include "AComponent.hpp"

namespace nts {

class _4081Component : public AComponent {
public:
    _4081Component(void);
    ~_4081Component(void);
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin) override;
};

}

#endif