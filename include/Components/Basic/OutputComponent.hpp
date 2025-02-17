/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** Output.hpp
*/

#ifndef OUTPUT_HPP_
    #define OUTPUT_HPP_

#include "AComponent.hpp"

namespace nts {

class OutputComponent : public AComponent
{
public:
    OutputComponent(void);
    ~OutputComponent();
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin = 1) override;
};

}

#endif