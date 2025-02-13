/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** AComponent.cpp
*/

#include "AComponent.hpp"

void nts::AComponent::setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin)
{
    if (pin >= _chipsets.size())
        throw nts::SystemManager::SystemWarning("Pin does not exist");
    _links[pin].push_back(&other);
    other.setLink(otherPin, *this, pin);
}