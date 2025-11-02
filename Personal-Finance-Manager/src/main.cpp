#include <iostream>
#include "managers/FinanceManager.h"

int main() {
    FinanceManager financeManager;

    // Initialize the finance manager
    financeManager.initialize();

    // Main loop for user interaction
    int choice;
    do {
        std::cout << "\n=== Personal Finance Manager ===\n";
        std::cout << "1. Add Account\n";
        std::cout << "2. Make Transaction\n";
        std::cout << "3. Generate Report\n";
        std::cout << "4. Exit\n";
        std::cout << "Choose an option: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                financeManager.addAccount();
                break;
            case 2:
                financeManager.makeTransaction();
                break;
            case 3:
                financeManager.generateReport();
                break;
            case 4:
                std::cout << "Exiting the application.\n";
                break;
            default:
                std::cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 4);

    return 0;
}