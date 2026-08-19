#include <stdio.h>

int main()
{
    char municipality[50];
    char mayor[50];
    int population;

    // 1 & 2. Display system title and welcome message
    printf("Municipal Financial Management System\n\n");
    printf("Welcome to Windhoek Municipality\n\n");

    // 3. Get user input
    printf("Enter Municipality Name: ");
    scanf("%49s", municipality);

    printf("Enter Mayor's Name: ");
    scanf("%49s", mayor);

    printf("Enter Population: ");
    scanf("%d", &population);

    // 4. Display neatly formatted report
    printf("\n---------------------------------\n");
    printf("Municipality : %s\n", municipality);
    printf("Mayor        : %s\n", mayor);
    printf("Population   : %d\n", population);
    printf("---------------------------------\n");

    return 0;
}