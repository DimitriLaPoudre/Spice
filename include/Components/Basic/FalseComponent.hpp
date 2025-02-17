/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** FalseComponent.hpp
*/

#ifndef FALSECOMPONENT_HPP_
    #define FALSECOMPONENT_HPP_

#include "AComponent.hpp"

namespace nts {

class FalseComponent : public AComponent {
public:
    FalseComponent(void);
    ~FalseComponent();
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin = 1) override;
};

}

#endif