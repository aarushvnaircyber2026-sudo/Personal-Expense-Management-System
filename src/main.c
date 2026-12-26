#include <stdio.h>
#include "expense.h"

int main(void)
{
    int choice;

    do
    {
        printf("\n===== PERSONAL EXPENSE MANAGEMENT SYSTEM =====\n");
        printf("1. Add Expense\n");
        printf("2. View Expenses\n");
        printf("3. Calculate Monthly Total\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addExpense();
                break;

            case 2:
                viewExpenses();
                break;

            case 3:
                calculateMonthlyTotal();
                break;

            case 4:
                printf("Thank you for using the application!\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 4);

    return 0;
}
