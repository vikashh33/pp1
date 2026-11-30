/* Unit 3 - Practical 15: Total, percentage, result, grade */
#include <stdio.h>

int main(void)
{
    int roll, i, m, total = 0, fail = 0;
    float per;
    printf("Enter roll number: ");
    scanf("%d", &roll);
    for (i = 1; i <= 5; i++) {
        printf("Enter marks of subject %d (out of 100): ", i);
        scanf("%d", &m);
        total += m;
        if (m < 35)
            fail = 1;
    }
    per = total / 5.0f;
    printf("Roll No = %d\nTotal = %d\nPercentage = %.2f\n", roll, total, per);
    if (fail)
        printf("Result = Fail\nGrade = F\n");
    else {
        printf("Result = Pass\n");
        if (per >= 70)
            printf("Grade = A\n");
        else if (per >= 60)
            printf("Grade = B\n");
        else if (per >= 50)
            printf("Grade = C\n");
        else
            printf("Grade = D\n");
    }
    return 0;
}
