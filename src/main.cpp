#include "Calculator.hpp"
#include <iostream>

void help() {
    std::cout << "\n=== Calculator Menu ===\n";
    std::cout << "1. Perform Operation\n";
    std::cout << "2. Save History\n";
    std::cout << "3. Load History\n";
    std::cout << "4. Print History\n";
    std::cout << "5. Exit\n";
}
bool isNumber(const std::string& s) {
    return !s.empty() && std::all_of(s.begin(), s.end(), ::isdigit);
}

int main() {
    Calculator calc;
    int choice;
    help();
    while (true) {
        std::cout << "> ";
        if (!(std::cin >> choice)) {
            std::cout << "Invalid input! Please enter in format (e.g., 1)\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        if (choice == 1) {
            int a, b;
            char op;
            std::cout << "Enter expression (a op b): ";
            if (!(std::cin >> a >> op >> b)) {
                std::cout << "Invalid input! Please enter in format: number operator number (e.g., 5 + 3)\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                continue;
            }

            int result = 0;
            switch (op) {
                case '+': result = calc.add(a, b); break;
                case '-': result = calc.subtract(a, b); break;
                case '*': result = calc.multiply(a, b); break;
                case '/': result = calc.divide(a, b); break;
                default: std::cout << "Invalid operator!\n"; continue;
            }
            std::cout << "Result: " << result << "\n";

        } else if (choice == 2) {
            if (calc.save_entry("history.txt")) {
                std::cout << "History saved successfully.\n";
            } else {
                std::cout << "Failed to save history.\n";
            }

        } else if (choice == 3) {
            if (calc.load_entry("history.txt")) {
                std::cout << "History loaded successfully.\n";
            } else {
                std::cout << "Failed to load history.\n";
            }

        } else if (choice == 4) {
            calc.print_history();

        } else if (choice == 5) {
            std::cout << "Exiting...\n";
            break;
        } else {
            std::cout << "Invalid choice!\n";
        }
    }

    return 0;
}
