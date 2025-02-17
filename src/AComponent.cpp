/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** AComponent.cpp
*/

#include "AComponent.hpp"

void nts::AComponent::setLink(std::size_t pin, nts::IComponent *other, std::size_t otherPin)
{
    if (_chipsets[pin - 1].second.first != nullptr)
        _chipsets[pin - 1].second.first->setLink(_chipsets[pin - 1].second.second, nullptr, 0);
    _chipsets[pin - 1].second.first = other;
    _chipsets[pin - 1].second.second = otherPin;
}