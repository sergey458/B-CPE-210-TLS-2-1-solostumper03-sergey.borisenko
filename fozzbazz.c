/*
** EPITECH PROJECT, 2022
** MINISHELL 1
** File description:
** MINISHELL 1
*/
#include "include/my.h"
#include "include/minishell.h"
#include <sys/types.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

void condition_checker(int nbr1, int nbr2)
{
    if (nbr1 % 2 == 0 && nbr1 % 9 != 0)
        printf("Fozz\n");
    if (nbr1 % 2 != 0 && nbr1 % 9 == 0)
        printf("Bazz\n");
    if (nbr1 % 2 == 0 && nbr1 % 9 == 0)
        printf("FozzBazz\n");
}

void printer(int nbr1, int nbr2)
{
    while (nbr1 <= nbr2) {
        if (nbr1 % 2 != 0 && nbr1 % 9 != 0)
            printf("%d\n", nbr1);
        condition_checker(nbr1, nbr2);
        nbr1++;
    }
}

int error_checker(int nbr1, int nbr2)
{
    int exit = 0;

    if (nbr1 <= nbr2)
        printer(nbr1, nbr2);
    if (nbr1 > nbr2)
        exit = 84;
    return exit;
}

int main(int argc, char **argv)
{
    int nbr1;
    int nbr2;
    int exit = 0;

    if (argc != 3)
        exit = 84;
    if (argc == 3) {
        nbr1 = atoi(argv[1]);
        nbr2 = atoi(argv[2]);
        exit = error_checker(nbr1, nbr2);
    }
    return exit;
}
