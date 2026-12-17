
#include <iostream>

int main() {
    unsigned long long a = 1;
    unsigned long long b = 2;
    unsigned long long total = 0;

    while (b <= 4000000) {
        if (b % 2 == 0) {
            total += b;
        }

        unsigned long long next = a + b;
        a = b;
        b = next;
    }

    std::cout << total << '\n';

    return 0;
}