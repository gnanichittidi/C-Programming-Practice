#include <stdio.h>

int main() {
    int numbers[7] = {10, 20, 30, 40, 50, 60, 70};
    int search;
    int low = 0, high = 6, mid;
    int found = 0;

    printf("Enter number to search: ");
    scanf("%d", &search);

    while (low <= high) {
        mid = (low + high) / 2;

        if (numbers[mid] == search) {
            printf("Number found at position %d\n", mid + 1);
            found = 1;
            break;
        }
        else if (numbers[mid] < search) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    if (found == 0) {
        printf("Number not found\n");
    }

    return 0;
}