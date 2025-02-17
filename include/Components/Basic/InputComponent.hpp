/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** Input.hpp
*/

#ifndef INPUT_HPP_
    #define INPUT_HPP_

#include "AComponent.hpp"

namespace nts {

class InputComponent : public AComponent {
public:
    InputComponent(nts::Tristate value = nts::Tristate::Undefined);
    ~InputComponent();
    void setValue(nts::Tristate value);
    void simulate(size_t tick) override;
    nts::Tristate compute(size_t pin = 1) override;
private:
    nts::Tristate _value;
};

}

#endif