/*
** EPITECH PROJECT, 2024
** new [WSL: Ubuntu]
** File description:
** NandComponent.cpp
*/

#include "Components/NandComponent.hpp"
#include "ComponentFactory.hpp"

nts::NandComponent::NandComponent(void) : _value(Undefined), _tick(0), _compute(0)
{
    _components.push_back(nts::ComponentFactory::createComponent("input"));
    _components.push_back(nts::ComponentFactory::createComponent("input"));
    _components.push_back(nts::ComponentFactory::createComponent("output"));
    _components[2]->setLink(1, *this, 0);
}

nts::IComponent &nts::NandComponent::getPin(std::size_t pin)
{
    if (pin == 0)
        return *this;
    if (pin > 3)
        throw nts::SystemException::Warning("Pin is not valid");
    pin--;
    return _components[pin]->getPin(1);
}

void nts::NandComponent::setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin)
{
    if (pin == 0 || pin > 3)
        throw nts::SystemException::Warning("Pin is not valid");
    pin--;
    if (pin == 0 || pin == 1) {
        _components[pin]->setLink(1, other, otherPin);
    }
}

void nts::NandComponent::simulate(std::size_t tick)
{
    if (tick == _tick)
        return;
    _DEBUG << "Nand is simulating." << std::endl;
    _tick = tick;
    _components[0]->simulate(tick);
    _components[1]->simulate(tick);
}

nts::Tristate nts::NandComponent::compute(std::size_t pin)
{
    (void)pin;
    if (_compute == _tick)
        return _value;
    _DEBUG << "Nand is computing." << std::endl;
    _compute = _tick;
    nts::Tristate tmp1 = _components[0]->compute(1);
    nts::Tristate tmp2 = _components[1]->compute(1);
    if (tmp1 == False || tmp2 == False)
        _value = True;
    else if (tmp1 == True && tmp2 == True)
        _value = False;
    else
        _value = Undefined;
    _DEBUG << "Nand get pin1: " << tmp1 << " and pin2: " << tmp2  << " and returned: " << _value << std::endl;
    return _value;
}