/* Unit 3 - Practical 3: Voting eligibility */
#include <stdio.h>

int main(void)
{
    int age;
    printf("Enter age: ");
    scanf("%d", &age);
    if (age >= 18)
        printf("Person is eligible for vote\n");
    else
        printf("Person is not eligible for vote\n");
    return 0;
}
