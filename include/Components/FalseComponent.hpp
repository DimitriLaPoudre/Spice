/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** FalseComponent.hpp
*/

#ifndef FALSECOMPONENT_HPP_
    #define FALSECOMPONENT_HPP_

#include "IComponent.hpp"

namespace nts {

class FalseComponent : public IComponent {
public:
    FalseComponent(void);
    nts::IComponent &getPin(std::size_t pin);
    void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin) override;
    void simulate(std::size_t tick) override;
    bool isComputing(void) override;
    nts::Tristate compute(std::size_t pin = 1) override;
};
    
}

#endif