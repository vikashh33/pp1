/* Unit 2 - Practical 10: Quantity, price, discount */
#include <stdio.h>

int main(void)
{
    float qty, price, disc, total;
    printf("Enter quantity, price and discount (%%): ");
    scanf("%f %f %f", &qty, &price, &disc);
    total = qty * price;
    printf("Final amount = %.2f\n", total - total * disc / 100);
    return 0;
}
