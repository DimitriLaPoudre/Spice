/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** SystemManager.hpp
*/

#ifndef SYSTEMMANAGER_HPP_
    #define SYSTEMMANAGER_HPP_

#include <iostream>
#define DEBUG 1

namespace nts {

class SystemManager {
public:
    SystemManager();
    ~SystemManager();
    int run(int ac, char **av);
    void parse();
    void display();
    void simulate();
    void loop();
    class SystemCritical : public std::exception {
    public:
        SystemCritical(const std::string &msg) : msg(msg) {}
        const char *what() const noexcept override { return msg.c_str(); }
    private:
        std::string msg;
    };
    class SystemWarning : public std::exception {
    public:
        SystemWarning(const std::string &msg) : msg(msg) {}
        const char *what() const noexcept override { return msg.c_str(); }
    private:
        std::string msg;
    };
private:
    std::string _filename;
};

}

#endif