#include <stdio.h>
int main()
{
    int TimeCost = 15;
    int SubCost = 100;
    int Discount = 0.10;
    int Mounth = 30;
    int PlayTime = 50;
    int WithoutSub = TimeCost * Mounth * PlayTime;
    int WithSub = WithoutSub - (WithoutSub * Discount) + SubCost;
    int A = WithoutSub;
    int B = WithSub;

    printf("A pay: %d\n", A);
    printf("B pay: %d\n", B);

    if (A > B)
    {
        printf("A pay more price than B\n");
    }
    else if (A < B)
    {
        printf("A pay less price than B\n");
    }
}