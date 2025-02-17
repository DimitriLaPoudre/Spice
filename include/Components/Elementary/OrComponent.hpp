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

class OrComponent : public AComponent {
public:
    OrComponent(void);
    ~OrComponent();
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin) override;
};

}

#endif