/* Unit 2 - Practical 4: Area of circle */
#include <stdio.h>

int main(void)
{
    float r;
    printf("Enter radius: ");
    scanf("%f", &r);
    printf("Area = %.2f\n", 3.14159f * r * r);
    return 0;
}
