// Q4: Write a Program to Swap the values of two variables.

#include <stdio.h>

void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int a = 10, b = 40;
    printf("Before swapping the number: a %d, b %d\n", a, b);
    swap(&a, &b);
    printf("After swapping the number: a %d, b %d", a, b);
}