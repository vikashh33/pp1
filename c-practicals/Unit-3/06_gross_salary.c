/* Unit 3 - Practical 6: Gross salary */
#include <stdio.h>

int main(void)
{
    float salary, hra, ta, da, pf, gross;
    printf("Enter salary: ");
    scanf("%f", &salary);
    if (salary >= 5000) {
        hra = salary * 0.05f;
        ta = salary * 0.06f;
        da = salary * 0.04f;
        pf = salary * 0.05f;
    } else {
        hra = salary * 0.04f;
        ta = salary * 0.05f;
        da = salary * 0.03f;
        pf = salary * 0.04f;
    }
    gross = salary + hra + ta + da - pf;
    printf("HRA = %.2f\nTA = %.2f\nDA = %.2f\nPF = %.2f\n", hra, ta, da, pf);
    printf("Gross salary = %.2f\n", gross);
    return 0;
}
