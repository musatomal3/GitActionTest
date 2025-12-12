#include <stdio.h>


int isPositive(int n)
{
    return n > 0;
}


int main()
{


    int a;

    printf("Enter a number:");
    scanf("%d", &a);

    if (isPositive(a))
    {
        printf("Positive\n");
    }
    else
    {
        printf("Negative\n");
    }


    return 0;
}