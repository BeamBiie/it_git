#include <stdio.h>
int main()
{
    int score;
    printf("Score:");
    scanf("%d", &score);
    if (score >= 50)
        printf("Pass\n");
    else
        printf("Fail\n");
}