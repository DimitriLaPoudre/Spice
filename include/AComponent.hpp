/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** AComponent.hpp
*/

#ifndef ACOMPONENT_HPP_
    #define ACOMPONENT_HPP_

#include "IComponent.hpp"
#include <vector>

namespace nts {

class AComponent : public IComponent {
public:
    std::string getName() const { return _name; };
    size_t getSize() const { return _chipsets.size(); };
    void setLink(std::size_t pin, nts::IComponent *other, std::size_t otherPin) override;
protected:
    std::string _name;
    bool _isComputing;
    std::vector<std::pair<IComponent *, std::pair<nts::IComponent *, std::size_t>>> _chipsets;
};

}

#endif