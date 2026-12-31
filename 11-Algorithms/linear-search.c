#include <stdio.h>

int main() {
    int numbers[5] = {10, 20, 30, 40, 50};
    int search, found = 0;

    printf("Enter number to search: ");
    scanf("%d", &search);

    for (int i = 0; i < 5; i++) {
        if (numbers[i] == search) {
            printf("Number found at position %d\n", i + 1);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("Number not found\n");
    }

    return 0;
}