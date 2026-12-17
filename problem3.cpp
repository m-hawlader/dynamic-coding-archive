#include <iostream>
#include <vector>
#include <cmath>

std::vector<unsigned long long> prime_generator (unsigned long long limit) {
    std::vector<unsigned long long> primes = {};

    for (unsigned long long number = 2; number <= limit; number++) {
        bool is_prime = true;
        for (unsigned long long prime : primes) {
            if (number % prime == 0) {
                is_prime = false;
                break;
            }
        }
        if (is_prime) {
            primes.push_back(number);
        }
    }

    return primes;
} 

unsigned long long largest_factor(unsigned long long number, std::vector<unsigned long long> primes) {
    unsigned long long maximum = 1;
    unsigned long long size_t = primes.size();
    for (long long index = size_t-1; index >= 0; index--)
    {
        if (number % primes[index] == 0) {
            maximum = primes[index];
            break;
        }
    }
    
    return maximum;
}

int main() {
    std::cout << "Enter you number \n";
    unsigned long long num;
    std::cin >> num;

    unsigned long long limit = pow(num, 0.5);
    std::vector<unsigned long long> primes = prime_generator(limit);

    if (limit == pow(num, 0.5)) { //if square root truncated is integer
        std::vector<unsigned long long> primes = prime_generator(limit);

        unsigned long long largest = largest_factor(num, primes);
        std::cout << "The largest prime factor of " << num << " is " << largest << std::endl;
    } else {
        /*
        divide by the factors to make the number as small as possible 
        then find the largest prime of that
        */
        unsigned long long temp = num;
        std::vector<unsigned long long> primes = prime_generator(limit);
        std::vector<unsigned long long> lost_factors;
        for (unsigned long long prime: primes) {
            if (temp % prime == 0) {
                lost_factors.push_back(prime); //adds lost primes after division
            }
            while (temp % prime == 0) {
                temp /= prime;
            }
        }

        primes = prime_generator(temp);
        unsigned long largest = largest_factor(temp, primes);

        if (largest < lost_factors[lost_factors.size()-1]) {
            largest = lost_factors[lost_factors.size()-1];
        }
        std::cout << "The largest prime factor of " << num << " is " << largest << std::endl;
    }
    
    return 0;
}