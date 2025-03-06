/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** Input.hpp
*/

#ifndef INPUT_HPP_
    #define INPUT_HPP_

#include "IComponent.hpp"

namespace nts {

class InputComponent : public IComponent {
public:
    InputComponent(void);
    nts::IComponent &getPin(std::size_t pin);
    void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin) override;
    void setValue(nts::Tristate value);
    void simulate(size_t tick) override;
    bool isComputing(void) override;
    nts::Tristate compute(size_t pin = 1) override;
private:
    nts::Tristate _value;
    std::size_t _compute;
    bool _computing;
    bool _me;
    IComponent *_link;
};

}

#endif