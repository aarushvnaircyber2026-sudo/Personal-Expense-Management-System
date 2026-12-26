
#ifndef EXPENSE_H
#define EXPENSE_H

typedef struct
{
    int id;
    char date[11];
    char category[30];
    char description[100];
    long long amount_paise;
} Expense;

// Function declarations
void addExpense(void);
void viewExpenses(void);
void calculateMonthlyTotal(void);

#endif
