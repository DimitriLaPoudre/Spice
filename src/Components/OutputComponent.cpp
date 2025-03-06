/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** Output.cpp
*/

#include "Components/OutputComponent.hpp"
#include "Components/InputComponent.hpp"
#include "SystemManager.hpp"

nts::OutputComponent::OutputComponent(void) : _value(Undefined), _compute(std::string::npos), _computing(0), _me(false), _link(nullptr)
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
#ifdef DEBUG
    _DEBUG << "Output is simulating." << std::endl;
#endif
}

bool nts::OutputComponent::isComputing(void)
{
    return (_compute != nts::SystemManager::_tick);
}

nts::Tristate nts::OutputComponent::compute(std::size_t pin)
{
    (void)pin;
#ifdef DEBUG
    if (_computing)
        _DEBUG << "Output is already computing." << std::endl;
    else if (_compute == nts::SystemManager::_tick)
        _DEBUG << "Output already compute this tick" << std::endl;
    else if (_link == nullptr)
        _DEBUG << "Output has no link to computing." << std::endl;
    else
        _DEBUG << "Output: " << this << " is computing " << _link << " because _compute=" << _compute << " and _tick=" << nts::SystemManager::_tick << std::endl;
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
    _DEBUG << "Output has compute " << _value << "." << std::endl;
    if (_me)
    _DEBUG << "and Value is verified now" << std::endl;
    else if (!_link->isComputing())
    _DEBUG << "and Value is verified" << std::endl;
    else
    _DEBUG << "and Value not verified." << std::endl;
    _DEBUG << "Output _compute: " << _compute << " and _me: " << _me << std::endl;
#endif
    return _value;
}