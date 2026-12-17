#include <iostream>

unsigned long long square(unsigned long long value) {
    unsigned long long ans = value*value;
    return ans;
}

int main() {
    int n = 833000;
    unsigned long long total = 0;
    for (int i = 1; i <= n; i+=2) {
        total += square(i);
    }
    std::cout << total;
    return 0;
}