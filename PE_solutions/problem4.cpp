/*
find the largest made from 2 3 dig numbers
work backwards?
ABCCBA
*/
#include <iostream>
#include <string> //for to string
#include <algorithm> //for reverse

int main() {
    long max_num = 0;
    for (int i = 999;i >= 100;i--) {
        for (int j = 999;j>=i;j--) {
            long num = i*j;
            if (num <= max_num) {
                break;
            }
            std::string numstr = std::to_string(num);
            std::string str = numstr;
            std::reverse(str.begin(), str.end());
            if (str == numstr) {
                max_num = num;
            }
        }
    }
    std::cout << max_num;
    return 0;
}