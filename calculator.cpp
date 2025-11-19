#include <iostream> // Required for input/output operations

int main() {
    char op; // To store the operator (+, -, *, /)
    double num1, num2; // To store the two numbers for calculation

    // Prompt the user to enter the operator
    std::cout << "Enter operator (+, -, *, /): ";
    std::cin >> op;

    // Prompt the user to enter the two operands
    std::cout << "Enter two numbers: ";
    std::cin >> num1 >> num2;

    // Use a switch-case statement to perform the calculation based on the operator
    switch (op) {
        case '+':
            std::cout << num1 << " + " << num2 << " = " << num1 + num2 << std::endl;
            break; // Exit the switch statement after performing addition
        case '-':
            std::cout << num1 << " - " << num2 << " = " << num1 - num2 << std::endl;
            break; // Exit the switch statement after performing subtraction
        case '*':
            std::cout << num1 << " * " << num2 << " = " << num1 * num2 << std::endl;
            break; // Exit the switch statement after performing multiplication
        case '/':
            // Handle division by zero
            if (num2 != 0) {
                std::cout << num1 << " / " << num2 << " = " << num1 / num2 << std::endl;
            } else {
                std::cout << "Error! Division by zero is not allowed." << std::endl;
            }
            break; // Exit the switch statement after performing division (or handling error)
        default:
            // Handle invalid operator input
            std::cout << "Error! Invalid operator." << std::endl;
            break; // Exit the switch statement
    }

    return 0; // Indicate successful program execution
}
