//smallest multiple = lcm
//use unordered_map<int, int> for a dictionary

#include <iostream>
#include <vector>
#include <map> 
#include <cmath> //std::pow
#include <algorithm> //for std::max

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
    // check if my limit is prime
    bool is_prime = true;
    for (unsigned long long prime : primes) {
            if (limit % prime == 0) {
                is_prime = false;
                break;
            }
    }
    if (is_prime){
        primes.push_back(limit); //pop_back() pops last element
        //.erase(.begin()+idx,.begin+idx second one exclusive in range) also works
    }

    return primes;
} 

std::map<int, int> prime_factors(int num) {
    std::map<int,int> factors;
    std::vector<unsigned long long> primes = prime_generator(num);
    for (int i = 0; num != 1 && i < primes.size();i++) {
        while (num % primes[i] == 0) {
            num /= primes[i];
            factors[primes[i]] ++; //no need to initialise?
        }
    }
    return factors;
}

std::map<int, int> merge_maps(std::map<int, int> a,std::map<int, int> b) {
    std::map<int,int> merged;
    //copy the primes of a
    for (auto const& element : a) { 
        /*auto means automatic declaration and  in C++ 14 can't use structured bindings like [prime, exponent] until 17 and must use element.first, and element.second
        */
        //const & you are making a reference rather than copying
        merged[element.first] = element.second;
    }
    for (auto const& element : b) {
        merged[element.first] = std::max(merged[element.first],element.second);
    }

    return merged;
}

long long lcm(int n) {
    long multiple = 1;
    std::map<int,int> prime_factorisation;
    for (int i = 1; i <= n; i++) {
        prime_factorisation = merge_maps(prime_factorisation,prime_factors(i));
    }
    for (auto const& element: prime_factorisation) {
        multiple = multiple * std::pow(element.first,element.second);
    }
    return multiple;
}

int main() {
    int n;
    std::cout << "Enter how many numbers from 1 to n to find lcm of:" << std::endl;
    std::cin >> n;

    std::cout << lcm(n);
    return 0;
}