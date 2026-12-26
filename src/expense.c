
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "expense.h"

// ==========================================
// 1. ADD A NEW EXPENSE
// ==========================================

void addExpense(void)
{
    Expense expense;
    Expense existing;
    FILE *fp;
    FILE *checkFp;
    double amount_rupees;
    int duplicate = 0;

    printf("\n========== ADD NEW EXPENSE ==========\n");

    printf("Enter Expense ID: ");

    if (scanf("%d", &expense.id) != 1 || expense.id <= 0)
    {
        printf("Invalid ID!\n");
        return;
    }

    // Check whether the ID already exists
    checkFp = fopen("data/expenses.dat", "rb");

    if (checkFp != NULL)
    {
        while (fread(&existing, sizeof(Expense), 1, checkFp) == 1)
        {
            if (existing.id == expense.id)
            {
                duplicate = 1;
                break;
            }
        }

        fclose(checkFp);
    }

    if (duplicate)
    {
        printf("\nError: Expense ID already exists!\n");
        printf("Please use a different ID.\n");
        return;
    }

    printf("Enter Date (DD-MM-YYYY): ");

    if (scanf("%10s", expense.date) != 1)
    {
        printf("Invalid date!\n");
        return;
    }

    printf("Enter Category: ");
    scanf(" %29[^\n]", expense.category);

    printf("Enter Description: ");
    scanf(" %99[^\n]", expense.description);

    printf("Enter Amount in Rupees: ");

    if (scanf("%lf", &amount_rupees) != 1 ||
        amount_rupees <= 0)
    {
        printf("Invalid amount!\n");
        return;
    }

    // Convert rupees into paise
    expense.amount_paise =
        (long long)(amount_rupees * 100 + 0.5);

    // Open file in append binary mode
    fp = fopen("data/expenses.dat", "ab");

    if (fp == NULL)
    {
        printf("Error opening expense file!\n");
        return;
    }

    // Save expense
    if (fwrite(&expense, sizeof(Expense), 1, fp) != 1)
    {
        printf("Error saving expense!\n");
        fclose(fp);
        return;
    }

    fclose(fp);

    printf("\nExpense added successfully!\n");
}


// ==========================================
// 2. VIEW ALL EXPENSES
// ==========================================

void viewExpenses(void)
{
    Expense expense;
    FILE *fp;
    int count = 0;

    printf("\n========== ALL EXPENSES ==========\n");

    fp = fopen("data/expenses.dat", "rb");

    if (fp == NULL)
    {
        printf("No expenses found!\n");
        return;
    }

    while (fread(&expense, sizeof(Expense), 1, fp) == 1)
    {
        printf("\nExpense ID : %d\n", expense.id);
        printf("Date       : %s\n", expense.date);
        printf("Category   : %s\n", expense.category);
        printf("Description: %s\n", expense.description);

        printf("Amount     : Rs. %lld.%02lld\n",
               expense.amount_paise / 100,
               expense.amount_paise % 100);

        count++;
    }

    fclose(fp);

    if (count == 0)
    {
        printf("\nNo expenses recorded yet.\n");
    }

    printf("\nTotal records: %d\n", count);
}


// ==========================================
// 3. CALCULATE MONTHLY TOTAL
// ==========================================

void calculateMonthlyTotal(void)
{
    Expense expense;
    FILE *fp;

    int month, year;
    int expenseDay, expenseMonth, expenseYear;
    int count = 0;

    long long total = 0;

    printf("\n========== MONTHLY EXPENSE TOTAL ==========\n");

    printf("Enter month (1-12): ");

    if (scanf("%d", &month) != 1 ||
        month < 1 || month > 12)
    {
        printf("Invalid month!\n");
        return;
    }

    printf("Enter year (YYYY): ");

    if (scanf("%d", &year) != 1 || year < 1)
    {
        printf("Invalid year!\n");
        return;
    }

    fp = fopen("data/expenses.dat", "rb");

    if (fp == NULL)
    {
        printf("No expenses found!\n");
        return;
    }

    while (fread(&expense, sizeof(Expense), 1, fp) == 1)
    {
        if (sscanf(expense.date, "%2d-%2d-%4d",
                   &expenseDay, &expenseMonth, &expenseYear) == 3)
        {
            if (expenseMonth == month &&
                expenseYear == year)
            {
                total += expense.amount_paise;
                count++;
            }
        }
    }

    fclose(fp);

    printf("\n========== MONTHLY SUMMARY ==========\n");

    printf("Month: %02d-%04d\n", month, year);
    printf("Number of expenses: %d\n", count);

    printf("Total expenditure: Rs. %lld.%02lld\n",
           total / 100, total % 100);
}
