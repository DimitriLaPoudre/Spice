/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** SystemManager.cpp
*/

#include "SystemManager.hpp"

nts::SystemManager::SystemManager(void)
{

}

nts::SystemManager::~SystemManager()
{
    
}

int nts::SystemManager::run(int ac, char **av)
{
    if (ac != 2)
        throw SystemCritical("Usage: ./tekspice [file.nts]");
    _filename = av[1];
    parse();
    std::string line;
    while (std::cout << "> " && getline(std::cin, line)) {
        if (line == "exit")
            break;
        if (line == "display")
            display();
        if (line == "simulate")
            simulate();
        if (line == "loop")
            loop();
    }
    return 0;
}

void nts::SystemManager::parse()
{
    std::cout << "Parsing" << std::endl;
}

void nts::SystemManager::display()
{
    std::cout << "Displaying" << std::endl;
}

void nts::SystemManager::simulate()
{
    std::cout << "Simulating" << std::endl;
}

void nts::SystemManager::loop()
{
    std::cout << "Looping" << std::endl;
}