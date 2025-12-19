#include <stdio.h>

int main() {
    int n, i;
    float total = 0.0;

    printf("----- EXPENSE TRACKER -----\n");

    printf("Enter number of expenses: ");
    scanf("%d", &n);

    float expenses[n];

    for (i = 0; i < n; i++) {
        printf("Enter expense %d amount: ", i + 1);
        scanf("%f", &expenses[i]);

        // Add to total
        total = total + expenses[i];
    }

    printf("\n----- EXPENSE SUMMARY -----\n");
    for (i = 0; i < n; i++) {
        printf("Expense %d: %.2f\n", i + 1, expenses[i]);
    }

    printf("\nTotal Expense: %.2f\n", total);

    return 0;
}