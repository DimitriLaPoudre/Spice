/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** SystemExceptionr.hpp
*/

#ifndef SYSTEMEXCEPTION_HPP_
    #define SYSTEMEXCEPTION_HPP_

#include <iostream>
#include <exception>
#include <string>

// #define DEBUG

namespace nts {

class SystemException {
public:
    class Critical : public std::exception {
        public:
            Critical(const std::string &msg) : msg(msg) {}
            const char *what() const noexcept override { return msg.c_str(); }
        private:
            std::string msg;
        };
        class Warning : public std::exception {
        public:
            Warning(const std::string &msg) : msg(msg) {}
            const char *what() const noexcept override { return msg.c_str(); }
        private:
            std::string msg;
        };
};

}

#endif