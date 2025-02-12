/*
** EPITECH PROJECT, 2024
** tekspice [WSL: Ubuntu]
** File description:
** main.cpp
*/

#include "SystemManager.hpp"

int main(int ac, char **av)
{
    nts::SystemManager sys;

    try {
        sys.run(ac, av);
    } catch (const nts::SystemManager::SystemCritical &e) {
        std::cerr << e.what() << std::endl;
        return 84;
    }
    return 0;
}