/* Unit 2 - Practical 2: All arithmetic operations */
#include <stdio.h>

int main(void)
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    if (b != 0) {
        printf("Division = %.2f\n", (float)a / b);
        printf("Modulus = %d\n", a % b);
    } else {
        printf("Division by zero is not possible\n");
    }
    return 0;
}
