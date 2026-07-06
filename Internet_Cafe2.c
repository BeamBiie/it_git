#include <stdio.h>
int main()
{
    int hours = 2;
    int month = 30;
    int playtimecost = 15;
    int WithoutSub = hours * month * playtimecost;
    int Discount = hours * month * playtimecost * 0.10;
    int SubCost = 100;

    if (WithoutSub - Discount + SubCost > WithoutSub)
    {
        printf("Ton Shouldn't Buying Subscription\n");
        printf("Because Without Subscription Cost: %d\n", WithoutSub);
        printf("With Subscription Cost: %d\n", WithoutSub - Discount + SubCost);
    }
    else 
    {
        printf("Ton Should Buying Subscription\n");
    }
    
}