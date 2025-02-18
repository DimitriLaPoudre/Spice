/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** 4071Component.hpp
*/

#ifndef _4071COMPONENT_HPP
    #define _4071COMPONENT_HPP

#include "AComponent.hpp"

namespace nts {

class _4071Component : public AComponent {
public:
    _4071Component(void);
    ~_4071Component(void);
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin) override;
};

}

#endif