/* Unit 5 - Practical 10: Circle area using UDF */
#include <stdio.h>

float area(float r)
{
    return 3.14159f * r * r;
}

int main(void)
{
    float r;
    printf("Enter radius: ");
    scanf("%f", &r);
    printf("Area = %.2f\n", area(r));
    return 0;
}
