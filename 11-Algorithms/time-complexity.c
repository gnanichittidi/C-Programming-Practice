#include <stdio.h>

int main() {
    int n = 5;

    printf("TIME COMPLEXITY EXAMPLES\n\n");

    // O(1) - Constant Time
    printf("1. Constant Time O(1)\n");
    printf("Number: %d\n\n", n);

    // O(n) - Linear Time
    printf("2. Linear Time O(n)\n");

    for (int i = 1; i <= n; i++) {
        printf("%d ", i);
    }

    printf("\n\n");

    // O(n^2) - Quadratic Time
    printf("3. Quadratic Time O(n^2)\n");

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}