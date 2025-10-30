#include <iostream>

int inputNumber() {
    for (;;) {
        std::cout << "Please enter number: ";
        int number{};
        std::cin >> number;

        if (std::cin.fail() || number <= 0) {
            std::cin.clear();
            std::cin.ignore(32767, '\n');
            std::cout << "Please try again!\n";
            continue;
        } else {
            std::cin.ignore(32767, '\n');
        }

        return number;
    }
}