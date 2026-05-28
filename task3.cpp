//Дан массив целых чисел. Найдите второй по величине уникальный элемент.

#include <iostream>
#include <set>
#include <vector>

int main() {
    int n;
    std::cin >> n;
    std::set<int> uniq;
    for (int i = 0; i < n; ++i) {
        int x;
        std::cin >> x;
        uniq.insert(x);
    }
    if (uniq.size() < 2) {
        std::cout << "No second largest" << std::endl;
    } else {
        auto it = uniq.rbegin(); // последний (наибольший)
        ++it;                    // предпоследний
        std::cout << *it << std::endl;
    }
    return 0;
}


//g++ -std=c++11 -O2 task3.cpp -o task3
//./task3