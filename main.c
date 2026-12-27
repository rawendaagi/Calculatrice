#include <stdio.h>
#include "operations.h"

int main()
{
    float a, b;
    char op;

    printf("Premier nombre : ");
    scanf("%f", &a);

    printf("Operateur (+ - * /) : ");
    scanf(" %c", &op);

    printf("Deuxieme nombre : ");
    scanf("%f", &b);

    if (op == '+')
        printf("Resultat = %.2f\n", addition(a, b));

    else if (op == '-')
        printf("Resultat = %.2f\n", soustraction(a, b));

    else if (op == '*')
        printf("Resultat = %.2f\n", multiplication(a, b));

    else if (op == '/' && b != 0)
        printf("Resultat = %.2f\n", division(a, b));

    else if (op == '/')
        printf("Erreur : division par zero\n");

    else
        printf("Erreur : operateur inconnu\n");

    return 0;
}