// Q9: Write a Program to find the factorial of a given number.

#include <stdio.h>

int factorial(int n)
{
    if (n == 1)
    {
        return 1;
    }

    return n * factorial(n - 1);
}

int main()
{
    int fact = factorial(10);

    printf("%d", fact);
}