#include <stdio.h>

int main()
{
    int numbers[5] = {30, 10, 50, 20, 40};
    int i, j, min, temp;

    printf("Before sorting: ");

    for (i = 0; i < 5; i++)
    {
        printf("%d ", numbers[i]);
    }

    for (i = 0; i < 5 - 1; i++)
    {
        min = i;

        for (j = i + 1; j < 5; j++)
        {
            if (numbers[j] < numbers[min])
            {
                min = j;
            }
        }

        temp = numbers[i];
        numbers[i] = numbers[min];
        numbers[min] = temp;
    }

    printf("\nAfter sorting: ");

    for (i = 0; i < 5; i++)
    {
        printf("%d ", numbers[i]);
    }

    printf("\n");

    return 0;
}