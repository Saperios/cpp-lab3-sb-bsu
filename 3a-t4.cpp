#include <iostream>

int main() {
    int count = 0;
    std::cout << "Enter the amount of integers to sum: ";
    std::cin >> count;

    int sum = 0;
    for (int i = 1; i <= count; ++i) {
        int number = 0;
        std::cout << "Enter integer nr. " << i << ": ";
        std::cin >> number;
        sum += number;
    }

    std::cout << "The total sum of " << count << " integers is: " << sum << '\n';
    return 0;
}
