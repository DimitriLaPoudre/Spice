/*
** EPITECH PROJECT, 2024
** new [WSL: Ubuntu]
** File description:
** Component.hpp
*/

#ifndef COMPONENT_HPP
    #define COMPONENT_HPP

#include "IComponent.hpp"

namespace nts {

class Component : public IComponent {
public:
    Component(void);
    void addChipset(std::string name, std::string type);
    std::size_t nbChipset(void);
    std::size_t nbPin(void);
    IComponent &getChipset(std::string name);
    std::map<std::string, std::pair<nts::Tristate, std::shared_ptr<IComponent>>> &getInputs(void);
    std::map<std::string, std::pair<nts::Tristate, std::shared_ptr<IComponent>>> &getOutputs(void);
    nts::IComponent &getPin(std::size_t pin);
    void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin) override;
    void simulate(std::size_t tick) override;
    nts::Tristate compute(std::size_t pin) override;
private:
    std::size_t _tick;
    std::map<std::string, std::shared_ptr<IComponent>> _chipsets;
    std::vector<std::shared_ptr<IComponent>> _pins;
    std::map<std::string, std::pair<nts::Tristate, std::shared_ptr<IComponent>>> _inputs;
    std::map<std::string, std::pair<nts::Tristate, std::shared_ptr<IComponent>>> _outputs;
    bool _isComputing;
};

}

#endif