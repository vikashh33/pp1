/* Unit 3 - Practical 7: Final payment with discount */
#include <stdio.h>

int main(void)
{
    float price, qty, total, disc;
    printf("Enter price and quantity: ");
    scanf("%f %f", &price, &qty);
    total = price * qty;
    if (total > 1000)
        disc = total * 0.15f;
    else
        disc = total * 0.10f;
    printf("Total = %.2f\nDiscount = %.2f\nFinal payment = %.2f\n", total, disc, total - disc);
    return 0;
}
