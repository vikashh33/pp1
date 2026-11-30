/* Unit 2 - Practical 3: Simple Interest */
#include <stdio.h>

int main(void)
{
    float p, r, t;
    printf("Enter principal, rate and years: ");
    scanf("%f %f %f", &p, &r, &t);
    printf("Simple Interest = %.2f\n", (p * r * t) / 100);
    return 0;
}
