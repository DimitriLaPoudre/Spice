/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** Input.cpp
*/

#include "Components/InputComponent.hpp"
#include "SystemManager.hpp"

nts::InputComponent::InputComponent(void) : _value(Undefined), _compute(std::string::npos), _computing(false), _me(false), _link(nullptr)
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
    (void) tick;
#ifdef DEBUG
    _DEBUG << "Input is simulating." << std::endl;
#endif
}

bool nts::InputComponent::isComputing(void)
{
    return (_compute != nts::SystemManager::_tick);
}

nts::Tristate nts::InputComponent::compute(size_t pin)
{
    (void)pin;
#ifdef DEBUG
    if (_computing)
        _DEBUG << "Input is already computing." << std::endl;
    else if (_compute == nts::SystemManager::_tick)
        _DEBUG << "Input already compute this tick" << std::endl;
    else if (_link == nullptr)
        _DEBUG << "Input returned " << _value << "." << std::endl;
    else
        _DEBUG << "Input: " << this << " is computing " << _link << " because _compute=" << _compute << " and _tick=" << nts::SystemManager::_tick << std::endl;
#endif
    if (_compute == nts::SystemManager::_tick || _computing == true) {
        _me = _computing;
        return _value;
    }
    if (_link == nullptr) {
        _compute = nts::SystemManager::_tick;
        return _value;
    }
    _computing = true;
    _value = _link->compute(1);
    _computing = false;

    if (!_link->isComputing() || _me == true) {
        _me = false;
        _compute = nts::SystemManager::_tick;
    }

#ifdef DEBUG
    _DEBUG << "Input relayed " << _value << "." << std::endl;
    if (_me)
        _DEBUG << "and Value is verified now" << std::endl;
    else if (!_link->isComputing())
        _DEBUG << "and Value is verified" << std::endl;
    else
        _DEBUG << "and Value not verified." << std::endl;
    _DEBUG << "Input _compute: " << _compute << " and _me: " << _me << std::endl;
#endif
    return _value;
}
