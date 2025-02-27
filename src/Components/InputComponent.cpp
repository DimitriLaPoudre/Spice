/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** Input.cpp
*/

#include "Components/InputComponent.hpp"

nts::InputComponent::InputComponent(void) : _value(Undefined), _tick(0), _link(nullptr), _isComputing(false)
{

}

nts::IComponent &nts::InputComponent::getPin(std::size_t pin)
{
    if (pin == 1)
        return *this;
    throw nts::SystemException::Warning("Pin is not valid");
}

void nts::InputComponent::setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin)
{
    if (pin != 1)
        throw nts::SystemException::Warning("Pin is not valid");    
    _link = &other.getPin(otherPin);
}

void nts::InputComponent::setValue(nts::Tristate value)
{
    _value = value;
}

void nts::InputComponent::simulate(size_t tick)
{
    if (tick == _tick)
        return;
    _DEBUG << "Input is simulating." << std::endl;
    _tick = tick;
    if (_link != nullptr)
        return _link->simulate(tick);
}

nts::Tristate nts::InputComponent::compute(size_t pin)
{
    (void)pin;
    if (_isComputing)
        return Undefined;
    if (_link == nullptr) {
        _DEBUG << "Input returned " << _value << "." << std::endl;
        return _value;
    }
    _DEBUG << "Input is computing." << std::endl;
    _isComputing = true;
    nts::Tristate tmp = _link->compute(1);
    _isComputing = false;
    return tmp;
}
