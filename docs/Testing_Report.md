# TESTING REPORT
## Personal Expense Management System

### 1. Introduction

This document describes the testing performed on the Personal Expense Management System developed using C.

### 2. Compilation Testing

**Test:** Compile the application using strict compiler options.

Command:
```powershell
gcc -Wall -Wextra -std=c11 -I include src/main.c src/expense.c -o expense_app.exe
```

**Expected Result:** Compilation should complete without errors or warnings.

**Actual Result:** Compilation completed successfully without errors or warnings.

**Status:** PASSED

### 3. Functional Testing

#### Test 1: Add Expense

**Objective:** Verify that a new expense can be added.

**Actual Result:** A new expense was successfully added and saved.

**Status:** PASSED

#### Test 2: View Expenses

**Objective:** Verify that saved expense records are displayed correctly.

**Actual Result:** All saved records, including the newly added expense, were displayed.

**Status:** PASSED

#### Test 3: Monthly Expense Calculation

**Objective:** Verify the monthly expenditure calculation.

**Actual Result:** The application successfully displayed the monthly expense summary.

**Status:** PASSED

#### Test 4: Duplicate Expense ID Prevention

**Objective:** Verify that an existing expense ID cannot be added again.

**Actual Result:** The application rejected an existing expense ID.

**Status:** PASSED

#### Test 5: Data Persistence

**Objective:** Verify that expense records remain available after restarting the application.

**Actual Result:** Previously saved records were successfully displayed after restarting.

**Status:** PASSED

### 4. Data Integrity Testing

Accidental duplicate expense records were identified during verification.

A separate cleanup program was used to create a cleaned review file.

The cleaned file was verified before being copied into the main data file.

The original data was preserved in a separate backup file.

After replacement, the main data file was successfully verified.

**Status:** PASSED

### 5. Overall Testing Result

All the listed compilation, functional and data-integrity tests were completed successfully.

### 6. Conclusion

Testing confirmed that the Personal Expense Management System performs its main operations successfully, including adding expenses, viewing records, calculating monthly totals and preventing duplicate expense IDs.