/* Unit 5 - Practical 9: Rectangle area using UDF */
#include <stdio.h>

float area(float l, float w)
{
    return l * w;
}

int main(void)
{
    float l, w;
    printf("Enter length and width: ");
    scanf("%f %f", &l, &w);
    printf("Area = %.2f\n", area(l, w));
    return 0;
}
