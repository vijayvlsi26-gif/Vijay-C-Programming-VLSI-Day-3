#include <stdio.h>
int main()
{
    int s, sub, students, subjects;
    int mark, total, grand = 0;
    float avg;

    printf("Number of students: ");
    scanf("%d", &students);

    printf("Number of subjects: ");
    scanf("%d", &subjects);

    for(s = 1; s <= students; s++)
    {
        total = 0;

        printf("Student %d:\n", s);

        for(sub = 1; sub <= subjects; sub++)
        {
            printf("Enter mark: ");
            scanf("%d", &mark);

            total = total + mark;
        }

        avg = (float)total / subjects;
        grand = grand + total;

        printf("Total = %d\n", total);
        printf("Average = %.2f\n", avg);
    }

    printf("Grand Total = %d", grand);

    return 0;
}