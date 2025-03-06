/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** Output.hpp
*/

#ifndef OUTPUT_HPP_
    #define OUTPUT_HPP_

#include "IComponent.hpp"

namespace nts {

class OutputComponent : public IComponent {
public:
    OutputComponent(void);
    nts::IComponent &getPin(std::size_t pin);
    void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin) override;
    void simulate(std::size_t tick) override;
    bool isComputing(void) override;
    nts::Tristate compute(std::size_t pin = 1) override;
private:
    nts::Tristate _value;
    std::size_t _compute;
    bool _computing;
    bool _me;
    IComponent *_link;
};

}

#endif