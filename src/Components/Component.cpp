/*
** EPITECH PROJECT, 2024
** new [WSL: Ubuntu]
** File description:
** Component.cpp
*/

#include "Components/Component.hpp"
#include "ComponentFactory.hpp"

nts::Component::Component(void)
{

}

void nts::Component::addChipset(std::string name, std::string type)
{
    _DEBUG << ".chipsets add " << type << " with name: " << name << std::endl;
    if (_chipsets.find(name) != _chipsets.end())
        throw nts::SystemException::Critical("Chipset already " + name + " exists.");
    _chipsets[name] = std::move(nts::ComponentFactory::createComponent(type));
    if (type == "input" || type == "clock" || type == "output") {
        _pins.push_back(_chipsets[name]);
        if (type == "input" || type == "clock")
            _inputs[name] = std::make_pair(Undefined, _chipsets[name]);
        else
            _outputs[name] = std::make_pair(Undefined, _chipsets[name]);

    }
}

std::size_t nts::Component::nbChipset(void)
{
    return _chipsets.size();
}

std::size_t nts::Component::nbPin(void)
{
    return _pins.size();
}

nts::IComponent &nts::Component::getChipset(std::string name)
{
    if (_chipsets.find(name) == _chipsets.end())
        throw nts::SystemException::Critical("Unknown name: " + name);
    return *_chipsets[name].get();
}

std::map<std::string, std::pair<nts::Tristate, std::shared_ptr<nts::IComponent>>> &nts::Component::getInputs(void)
{
    return _inputs;
}

std::map<std::string, std::pair<nts::Tristate, std::shared_ptr<nts::IComponent>>> &nts::Component::getOutputs(void)
{
    return _outputs;
}

nts::IComponent &nts::Component::getPin(std::size_t pin)
{
    if (pin == 0 || pin > _pins.size())
        throw nts::SystemException::Warning("Pin is not valid");
    pin--;
    return _pins[pin]->getPin(1);
}

void nts::Component::setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin)
{
    if (pin == 0 || pin > _pins.size())
        throw nts::SystemException::Warning("Pin is not valid");
    pin--;
    for (const auto &[key, value] : _outputs)
        if (value.second == _pins[pin])
            return;
    _pins[pin]->setLink(1, other, otherPin);
}

void nts::Component::simulate(std::size_t tick)
{
    for (auto &[key, input] : _inputs) {
#ifdef DEBUG
        _DEBUG << key << " is simulating." << std::endl;
#endif
        input.second->simulate(tick);
    }
}

bool nts::Component::isComputing(void)
{
    return false;
}

nts::Tristate nts::Component::compute(std::size_t pin)
{
    (void)pin;
    for (auto &[key, output] : _outputs) {
#ifdef DEBUG
        _DEBUG << key << " is computing." << std::endl;
#endif
        output.first = output.second->compute(1);
    }
    for (auto &[key, input] : _inputs)
        input.first = input.second->compute(1);
    return Undefined;
}