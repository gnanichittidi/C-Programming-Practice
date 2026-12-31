#include <stdio.h>

int main()
{
    int numbers[5] = {5, 2, 8, 1, 4};
    int i, j, temp;

    printf("Before sorting: ");

    for (i = 0; i < 5; i++)
    {
        printf("%d ", numbers[i]);
    }

    for (i = 0; i < 5 - 1; i++)
    {
        for (j = 0; j < 5 - i - 1; j++)
        {
            if (numbers[j] > numbers[j + 1])
            {
                temp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp;
            }
        }
    }

    printf("\nAfter sorting: ");

    for (i = 0; i < 5; i++)
    {
        printf("%d ", numbers[i]);
    }

    printf("\n");

    return 0;
}