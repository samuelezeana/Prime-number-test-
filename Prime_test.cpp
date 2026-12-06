#include <iostream>

int main() {
    int n;
    std::cout << "Enter a number: ";
    std::cin >> n;

    bool isPrime = (n > 1);

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            isPrime = false;
            break;
        }
    }

    std::cout << n << (isPrime ? " is prime" : " is not prime") << '\n';
    return 0;
}
