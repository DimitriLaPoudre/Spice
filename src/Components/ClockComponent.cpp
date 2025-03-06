/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** ClockComponent.cpp
*/

#include "Components/ClockComponent.hpp"

nts::ClockComponent::ClockComponent(void) : _value(Undefined)
{

}

nts::IComponent &nts::ClockComponent::getPin(std::size_t pin)
{
    if (pin == 1)
        return *this;
    throw nts::SystemException::Warning("Pin is not valid");
}

void nts::ClockComponent::setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin)
{
    (void)other;
    (void)otherPin;
    if (pin != 1)
        throw nts::SystemException::Warning("Pin is not valid");
}

void nts::ClockComponent::setValue(nts::Tristate value)
{
    if (value == True)
        _value = False;
    else if (value == False)
        _value = True;
    else
        _value = Undefined;
}

void nts::ClockComponent::simulate(std::size_t tick)
{
    (void)tick;
#ifdef DEBUG
    _DEBUG << "Clock is simulating." << std::endl;
#endif
    if (_value == Undefined)
        return;
    _value = (_value == True) ? False : True;
}

bool nts::ClockComponent::isComputing(void)
{
    return false;
}

nts::Tristate nts::ClockComponent::compute(std::size_t pin)
{
    (void)pin;
#ifdef DEBUG
    _DEBUG << "Clock is computing." << std::endl;
#endif
    return _value;
}