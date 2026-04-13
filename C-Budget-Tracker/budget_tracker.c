#include <stdio.h>

// Define a maximum number of transactions we can store
#define MAX_TRANSACTIONS 100

// A structure to represent a single transaction
struct Transaction {
    char description[100];
    double amount;
};

// Arrays to hold our income and expense transactions
struct Transaction incomes[MAX_TRANSACTIONS];
struct Transaction expenses[MAX_TRANSACTIONS];

// Counters for the number of transactions
int income_count = 0;
int expense_count = 0;

// Function Prototypes
void addIncome();
void addExpense();
void viewBudget();

int main() {
    int choice;

    do {
        // Print the main menu
        printf("\n--- Simple Budget Tracker ---\n");
        printf("1. Add Income\n");
        printf("2. Add Expense\n");
        printf("3. View Budget\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        
        // Get user input
        scanf("%d", &choice);

        // Process the user's choice
        switch (choice) {
            case 1:
                addIncome();
                break;
            case 2:
                addExpense();
                break;
            case 3:
                viewBudget();
                break;
            case 4:
                printf("Exiting program. Goodbye!\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 4);

    return 0;
}

// Function to add an income transaction
void addIncome() {
    if (income_count >= MAX_TRANSACTIONS) {
        printf("Cannot add more income transactions.\n");
        return;
    }
    printf("Enter income description: ");
    scanf(" %[^\n]s", incomes[income_count].description); // Read string with spaces
    printf("Enter income amount: ");
    scanf("%lf", &incomes[income_count].amount);
    
    income_count++;
    printf("Income added successfully!\n");
}

// Function to add an expense transaction
void addExpense() {
    if (expense_count >= MAX_TRANSACTIONS) {
        printf("Cannot add more expense transactions.\n");
        return;
    }
    printf("Enter expense description: ");
    scanf(" %[^\n]s", expenses[expense_count].description); // Read string with spaces
    printf("Enter expense amount: ");
    scanf("%lf", &expenses[expense_count].amount);

    expense_count++;
    printf("Expense added successfully!\n");
}

// Function to display the budget summary
void viewBudget() {
    double total_income = 0.0;
    double total_expense = 0.0;
    int i;

    printf("\n--- Budget Summary ---\n");

    // Calculate and display total income
    printf("\n--- Incomes ---\n");
    for (i = 0; i < income_count; i++) {
        printf("%s: €%.2f\n", incomes[i].description, incomes[i].amount);
        total_income += incomes[i].amount;
    }
    printf("--------------------\n");
    printf("Total Income: €%.2f\n", total_income);

    // Calculate and display total expenses
    printf("\n--- Expenses ---\n");
    for (i = 0; i < expense_count; i++) {
        printf("%s: €%.2f\n", expenses[i].description, expenses[i].amount);
        total_expense += expenses[i].amount;
    }
    printf("--------------------\n");
    printf("Total Expense: €%.2f\n", total_expense);

    // Display the final balance
    printf("\n--------------------\n");
    printf("Final Balance: €%.2f\n", total_income - total_expense);
    printf("--------------------\n");
}