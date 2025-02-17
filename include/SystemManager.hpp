/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** SystemManager.hpp
*/

#ifndef SYSTEMMANAGER_HPP_
    #define SYSTEMMANAGER_HPP_

#include <iostream>
#include <csignal>
#include <fstream>
#include <sstream>
#include <memory>
#include <unordered_map>
#include <map>
#include <vector>
#include <functional>

#include "IComponent.hpp"
#include "ComponentFactory.hpp"
#include "SystemError.hpp"

namespace nts {

class SystemManager {
public:
    SystemManager();
    ~SystemManager();
    int run(int ac, char **av);
    void parse();
    void display();
    void simulate();
    static bool _loop;
    static void signalHandler(int signal);
    void loop();
private:
    std::string _filename;
    enum State {
        Nothing,
        Chipsets,
        Links,
    };
    ComponentFactory _factory;
    std::size_t _tick;
    std::map<std::string, IComponent *> _inputs;
    std::map<std::string, IComponent *> _outputs;
    std::unordered_map<std::string, std::unique_ptr<IComponent>> _chipsets;
};

}

#endif