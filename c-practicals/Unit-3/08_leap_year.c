/* Unit 3 - Practical 8: Leap year */
#include <stdio.h>

int main(void)
{
    int y;
    printf("Enter year: ");
    scanf("%d", &y);
    if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0)
        printf("Leap year\n");
    else
        printf("Not a leap year\n");
    return 0;
}
