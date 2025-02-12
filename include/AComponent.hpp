/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** AComponent.hpp
*/

#ifndef ACOMPONENT_HPP_
    #define ACOMPONENT_HPP_

#include "IComponent.hpp"
#include <vector>

namespace nts {
class AComponent : public IComponent {
public:
    void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin) override;
protected:
    std::vector<std::pair<nts::IComponent *, std::size_t>> _links;
    std::vector<nts::Tristate> _pins;
    std::size_t _nbPins;
};
}