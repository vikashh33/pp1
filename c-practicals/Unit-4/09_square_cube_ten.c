/* Unit 4 - Practical 9: Square and cube of 1 to 10 */
#include <stdio.h>

int main(void)
{
    int i;
    printf("No\tSquare\tCube\n");
    for (i = 1; i <= 10; i++)
        printf("%d\t%d\t%d\n", i, i * i, i * i * i);
    return 0;
}
