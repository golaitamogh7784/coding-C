#include <stdio.h>

int main()
{
    float P, A, D, T;
    printf("Enter the total amount: \n");
    scanf("%f", &P);

    if (P >= 2000)
    {
        A = P * 0.05;
    }
    else if (2000 < P <= 5000)
    {
        A = P * 0.25;
    }
    else if (5000 < P <= 10000)
    {
        A = P * 0.35;
    }
    else if (10000 < P)
    {
        A = P * 0.5;
    }
    else
    {
        printf("Invalid input");
    }

    printf("The total amount after discount is: %.2f\n", P - A);

    return 0;
}