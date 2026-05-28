// Дан массив целых чисел
//Найдите число, которое встречается чаще всего. 
//Если таких чисел несколько, выведите наименьшее из них.

#include <iostream>
#include <map>

int main() {
    int n;
    std::cin >> n;
    std::map<int, int> freq;
    for (int i = 0; i < n; ++i) {
        int x;
        std::cin >> x;
        ++freq[x];
    }
    int best_num = 0, best_cnt = 0;
    for (const auto& p : freq) {
        if (p.second > best_cnt) {
            best_cnt = p.second;
            best_num = p.first;
        }
    }
    std::cout << best_num << std::endl;
    return 0;
}


//g++ -std=c++11 -O2 task6.cpp -o task6
//./task6