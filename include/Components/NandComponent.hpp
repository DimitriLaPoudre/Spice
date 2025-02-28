/*
** EPITECH PROJECT, 2024
** new [WSL: Ubuntu]
** File description:
** NandComponent.hpp
*/

#ifndef NAND_COMPONENT_HPP
    #define NAND_COMPONENT_HPP

#include "IComponent.hpp"

namespace nts {

class NandComponent : public IComponent {
public:
    NandComponent(void);
    nts::IComponent &getPin(std::size_t pin);
    void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin) override;
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin = 1) override;
private:
    nts::Tristate _value;
    std::size_t _tick;
    std::size_t _compute;
    std::vector<std::unique_ptr<IComponent>> _components;
};

}

#endif