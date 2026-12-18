#include <iostream>

unsigned long long square(unsigned long long value) {
    unsigned long long ans = value*value;
    return ans;
}

int main() {
    unsigned long long total = 0;
    for (int i = 0; i < 1000; i+=3) {
        total += i;
    }
    for (int i = 0; i < 1000; i+=5) {
        if (i %3 != 0) {
            total += i;
        }
    }
    std::cout << total;
    return 0;
}