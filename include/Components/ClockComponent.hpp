/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** ClockComponent.hpp
*/

#ifndef CLOCKCOMPONENT_HPP_
    #define CLOCKCOMPONENT_HPP_

#include "IComponent.hpp"

namespace nts {

class ClockComponent : public IComponent {
public:
    ClockComponent(void);
    nts::IComponent &getPin(std::size_t pin);
    void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin) override;
    void setValue(nts::Tristate value);
    void simulate(std::size_t tick) override;
    bool isComputing(void) override;
    nts::Tristate compute(std::size_t pin = 1) override;
private:
    nts::Tristate _value;
};

}

#endif