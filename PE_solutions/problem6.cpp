#include <iostream>
#include <cmath>

long long square_sum(int n) {
    long long sum = n+1;
    sum *= n;
    sum /= 2;
    sum = std::pow(sum,2);
    return sum;
}

long long sum_square(int n) {
    long long sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += std::pow(i,2);
    }

    return sum;
}

long long sum_square_diff(int n) {
    long long diff = square_sum(n) - sum_square(n);
    return diff;
}

int main() {
    int n;
    std::cout << "Enter the number to find the sum square difference of:" << std::endl;
    std::cin >> n;
    long long diff = sum_square_diff(n);
    std::cout << "The sum square difference is " << diff << std::endl;

    return 0;
}