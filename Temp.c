#include <stdio.h>
int main()
{
    float temp;
    printf("Enter the temperature: ");
    scanf("%f", &temp);
    if (temp > 40)
      printf("It's hot.\n");
    else if (temp < 20)
      printf("It's cold.\n");
    else
      printf("It's moderate.\n");
}