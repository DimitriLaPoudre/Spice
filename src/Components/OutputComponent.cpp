/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** Output.cpp
*/

#include "Components/OutputComponent.hpp"
#include "Components/InputComponent.hpp"

nts::OutputComponent::OutputComponent(void) : _value(Undefined), _tick(0), _link(nullptr), _isComputing(false)
{

}

nts::IComponent &nts::OutputComponent::getPin(std::size_t pin)
{
    if (pin == 1)
        return *this;
    throw nts::SystemException::Warning("Pin is not valid");
}

void nts::OutputComponent::setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin)
{
    if (pin != 1)
        throw nts::SystemException::Warning("Pin is not valid");
    _link = &other.getPin(otherPin);
}

void nts::OutputComponent::simulate(std::size_t tick)
{
    if (tick == _tick)
        return;
    _DEBUG << "Output is simulating." << std::endl;
    _tick = tick;
    if (_link != nullptr)
        return _link->simulate(tick);
}

nts::Tristate nts::OutputComponent::compute(std::size_t pin)
{
    (void)pin;
    if (_isComputing) {
        _DEBUG << "Output is already computing." << std::endl;
        return _value;
    }
    if (_link == nullptr) {
        _DEBUG << "Output has no link to computing." << std::endl;
        return _value;
    }
    _isComputing = true;
    _DEBUG << "Output is computing." << std::endl;
    _value = _link->compute(1);
    _DEBUG << "Output has compute " << _value << "." << std::endl;
    _isComputing = false;
    return _value;
}