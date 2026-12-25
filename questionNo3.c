// Q3: Write a Program to find the size of int, float, double, and char.

#include <stdio.h>

int main()
{
    int choice;

    printf("Enter the number to see the size of a data type, listed below:\n");
    printf("1. Show the int size\n");
    printf("2. Show the int float\n");
    printf("3. Show the int double\n");
    printf("4. Show the int char\n");

    printf("> choose: ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        printf("size of int: %d", sizeof(int));
        break;
    case 2:
        printf("size of float: %d", sizeof(float));
        break;

    case 3:
        printf("size of double: %d", sizeof(double));
        break;

    case 4:
        printf("size of char: %d", sizeof(char));
        break;

    default:
        printf("Wrong input, please the menu and enter the choice again\n");
    }

    return 0;
}