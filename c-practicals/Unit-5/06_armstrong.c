/* Unit 5 - Practical 6: Armstrong using UDF */
#include <stdio.h>

int isArmstrong(int n)
{
    int t, i, p, digits = 0, sum = 0;
    for (t = n; t > 0; t /= 10)
        digits++;
    for (t = n; t > 0; t /= 10) {
        p = 1;
        for (i = 0; i < digits; i++)
            p *= t % 10;
        sum += p;
    }
    return sum == n;
}

int main(void)
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n >= 0 && isArmstrong(n))
        printf("Armstrong\n");
    else
        printf("Not Armstrong\n");
    return 0;
}
