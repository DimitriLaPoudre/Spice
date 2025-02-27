/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** True.cpp
*/

#include "Components/TrueComponent.hpp"

nts::TrueComponent::TrueComponent(void)
{

}

nts::IComponent &nts::TrueComponent::getPin(std::size_t pin)
{
    if (pin == 1)
        return *this;
    throw nts::SystemException::Warning("Pin is not valid");
}

void nts::TrueComponent::setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin)
{
    (void)other;
    (void)otherPin;
    if (pin != 1)
        throw nts::SystemException::Warning("Pin is not valid");
}

void nts::TrueComponent::simulate(std::size_t tick)
{
    _DEBUG << "True is simulating." << std::endl;
    (void)tick;
}

nts::Tristate nts::TrueComponent::compute(std::size_t pin)
{
    _DEBUG << "True is computing." << std::endl;
    (void)pin;
    return True;
}