/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** FalseComponent.cpp
*/

#include "Components/FalseComponent.hpp"


nts::FalseComponent::FalseComponent(void)
{

}

nts::IComponent &nts::FalseComponent::getPin(std::size_t pin)
{
    if (pin == 1)
        return *this;
    throw nts::SystemException::Warning("Pin is not valid");
}

void nts::FalseComponent::setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin)
{
    (void)other;
    (void)otherPin;
    if (pin != 1)
        throw nts::SystemException::Warning("Pin is not valid");
}

void nts::FalseComponent::simulate(std::size_t tick)
{
    (void)tick;
#ifdef DEBUG
    _DEBUG << "False is simulating." << std::endl;
#endif
}

bool nts::FalseComponent::isComputing(void)
{
    return false;
}

nts::Tristate nts::FalseComponent::compute(std::size_t pin)
{
    (void)pin;
#ifdef DEBUG
    _DEBUG << "False is computing." << std::endl;
#endif
    return False;
}