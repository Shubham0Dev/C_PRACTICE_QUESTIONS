// Q2: Write a Program to find the Sum of two numbers entered by the user.

#include <stdio.h>

int main()
{
    int n1, n2, result;

    printf("Enter the first number: ");
    scanf("%d", &n1);

    printf("\nEnter the second number: ");
    scanf("%d", &n2);

    result = n1 + n2;
    printf("\nResult: %d\n", result);
}