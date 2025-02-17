/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** AndComponent.hpp
*/

#ifndef ANDCOMPONENT_HPP_
    #define ANDCOMPONENT_HPP_

#include "AComponent.hpp"

namespace nts {

class AndComponent : public AComponent {
public:
    AndComponent();
    ~AndComponent();
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin) override;
};

}

#endif
