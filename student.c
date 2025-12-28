#include <stdio.h>

int main()
{
    int sub1, sub2, sub3, sub4, sub5;
    float total, percentage;

    // Taking marks individually
    printf("Enter marks of Subject 1: ");
    scanf("%d", &sub1);

    printf("Enter marks of Subject 2: ");
    scanf("%d", &sub2);

    printf("Enter marks of Subject 3: ");
    scanf("%d", &sub3);

    printf("Enter marks of Subject 4: ");
    scanf("%d", &sub4);

    printf("Enter marks of Subject 5: ");
    scanf("%d", &sub5);

    // Calculating total and percentage
    total = sub1 + sub2 + sub3 + sub4 + sub5;
    percentage = total / 5;

    printf("\nPercentage = %.2f\n", percentage);

    // Nested if-else for grade
    if (percentage >= 90)
    {
        printf("Grade: A+\n");
    }
    else
    {
        if (percentage >= 75)
        {
            printf("Grade: A\n");
        }
        else
        {
            if (percentage >= 60)
            {
                printf("Grade: B\n");
            }
            else
            {
                if (percentage >= 50)
                {
                    printf("Grade: C\n");
                }
                else
                {
                    printf("Grade: Fail\n");
                }
            }
        }
    }

    return 0;
}