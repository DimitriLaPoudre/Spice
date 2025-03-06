/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** SystemManager.hpp
*/

#ifndef SYSTEMMANAGER_HPP_
    #define SYSTEMMANAGER_HPP_

#include "SystemException.hpp"
#include "ComponentFactory.hpp"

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
    void clear();
    static std::size_t _tick;
private:
    std::string _filename;
    std::unique_ptr<nts::Component> _project;
};

}

#endif