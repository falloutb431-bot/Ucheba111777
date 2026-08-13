#include <iostream>


int fib(int n) {
    if (n <= 0) return 0;
    if (n == 1) return 1;

    return fib(n - 1) + fib(n - 2);
}

int main() {
    int n;
    std::cout << "Введите n: ";
    if (!(std::cin >> n) || n < 0) {
        std::cerr << "Некорректный ввод. Требуется неотрицательное целое число.\n";
        return 1;
    }

    int result = fib(n);
    std::cout << "F(" << n << ") = " << result << "\n";

    return 0;
}