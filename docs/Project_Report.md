# PERSONAL EXPENSE MANAGEMENT SYSTEM

## 1. Introduction

The Personal Expense Management System is a console-based application developed using the C programming language.

The main purpose of this project is to help users record, manage and track their personal expenses efficiently.

## 2. Objectives

- To maintain personal expense records.
- To add new expenses.
- To view previously saved expenses.
- To calculate monthly expenditure.
- To prevent duplicate expense IDs.
- To preserve expense records using file handling.

## 3. Technologies Used

- Programming Language: C
- Compiler: GCC
- Development Environment: Visual Studio Code
- Operating System: Windows
- Storage: Binary file handling

## 4. Main Features

### 4.1 Add Expense
Allows users to enter an expense ID, date, category, description and amount.

### 4.2 View Expenses
Displays previously stored expense records.

### 4.3 Calculate Monthly Total
Calculates the total expenditure and number of expenses for a selected month and year.

### 4.4 Duplicate ID Prevention
Checks whether an expense ID already exists before accepting a new record.

### 4.5 File Handling
Stores expense records in a binary data file so that information remains available after closing the application.

## 5. Project Structure

- `include/expense.h` – Header file containing the Expense structure and function declarations.
- `src/main.c` – Main menu and application entry point.
- `src/expense.c` – Expense management functions.
- `data/expenses.dat` – Main expense data file.
- `data/expenses_backup.dat` – Backup data file.
- `docs/` – Project documentation.

## 6. Testing and Verification

The following tests were performed:

1. Application compilation using strict compiler options.
2. Successful application execution.
3. Adding new expense records.
4. Viewing saved expense records.
5. Calculating monthly expenditure.
6. Rejecting duplicate expense IDs.
7. Verifying saved records after application restart.
8. Identifying and safely cleaning accidental duplicate records.

All the above tests were completed successfully.

## 7. Advantages

- Simple console-based interface.
- Easy expense management.
- Persistent data storage.
- Duplicate ID protection.
- Monthly expenditure calculation.

## 8. Future Enhancements

- Search expenses by category.
- Edit and delete expense records.
- Generate monthly and yearly reports.
- Add password-based access.
- Develop a graphical user interface.

## 9. Conclusion

The Personal Expense Management System demonstrates the practical application of C programming concepts such as structures, functions, file handling, conditional statements and loops.

The project successfully provides basic personal expense recording and monthly expenditure calculation functionality.