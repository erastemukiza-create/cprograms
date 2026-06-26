#include <stdio.h>

// Function to add two numbers
int Add(int a, int b)
{
    return a + b;
}

// Function to find the greater number
int Max(int a, int b)
{
    if (a > b)
        return a;
    else
        return b;
}

int main()
{
    int num1, num2;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    printf("Greatest number is: %d\n", Max(num1, num2));
    printf("Sum is: %d\n", Add(num1, num2));

    return 0;
}