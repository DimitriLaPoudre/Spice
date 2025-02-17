/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** NotComponent.hpp
*/

#ifndef NOTCOMPONENT_HPP_
    #define NOTCOMPONENT_HPP_

#include "AComponent.hpp"

namespace nts {

class NotComponent : public AComponent {
public:
    NotComponent(void);
    ~NotComponent();
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin) override;
};

}

#endif