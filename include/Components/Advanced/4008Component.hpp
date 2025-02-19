/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** 4008Component.hpp
*/

#ifndef _4008COMPONENT_HPP_
    #define _4008COMPONENT_HPP_

#include "AComponent.hpp"

namespace nts {

class _4008Component : public AComponent {
public:
    _4008Component(void);
    ~_4008Component();
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin) override;
};

}

#endif