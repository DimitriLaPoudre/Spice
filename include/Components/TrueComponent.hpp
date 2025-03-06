/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** True.hpp
*/

#ifndef TRUE_HPP_
    #define TRUE_HPP_

#include "IComponent.hpp"

namespace nts {

class TrueComponent : public IComponent {
public:
    TrueComponent(void);
    nts::IComponent &getPin(std::size_t pin);
    void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin) override;
    void simulate(std::size_t tick) override;
    bool isComputing(void) override;
    nts::Tristate compute(std::size_t pin = 1) override;
};

}

#endif