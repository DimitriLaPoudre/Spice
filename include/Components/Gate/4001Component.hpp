/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** 4001Component.hpp
*/

#ifndef _4001COMPONENT_HPP
    #define _4001COMPONENT_HPP

#include "AComponent.hpp"

namespace nts {

class _4001Component : public AComponent {
public:
    _4001Component(void);
    ~_4001Component(void);
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin) override;
};

}

#endif