/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** AComponent.hpp
*/

#ifndef ACOMPONENT_HPP_
    #define ACOMPONENT_HPP_

#include "IComponent.hpp"

namespace nts {

class AComponent : public IComponent {
public:
    size_t getSize() const { return _chipsets.size(); };
    void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin) override;
protected:
    std::string _name;
    std::vector<IComponent *> _chipsets;
    std::unordered_map<std::size_t, std::vector<nts::IComponent *>> _links;
};

}

#endif