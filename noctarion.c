#include <stdio.h>

float calculate_average(int grades[], int size)
{
    int total = 0;

    for (int i = 0; i < size; i++)
    {
        total = total + grades[i];
    }

    return (float) total / size;
}

int main(void)
{
    int grades[5];
    float average;

    printf("Enter 5 student grades:\n");

    for (int i = 0; i < 5; i++)
    {
        scanf("%i", &grades[i]);
    }

    average = calculate_average(grades, 5);

    printf("Average: %.2f\n", average);

    if (average >= 50)
    {
        printf("Result: Passed\n");
    }
    else
    {
        printf("Result: Failed\n");
    }

    return 0;
}
