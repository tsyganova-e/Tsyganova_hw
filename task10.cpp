//Даны два массива целых чисел. 
//Необходимо вывести все общие элементы без повторений в отсортированном порядке.

#include <iostream>
#include <set>
#include <vector>
#include <algorithm>

int main() {
    int n, m;
    std::cin >> n;
    std::set<int> s1, s2;
    for (int i = 0; i < n; ++i) {
        int x;
        std::cin >> x;
        s1.insert(x);
    }
    std::cin >> m;
    for (int i = 0; i < m; ++i) {
        int x;
        std::cin >> x;
        s2.insert(x);
    }
    std::vector<int> common;
    std::set_intersection(s1.begin(), s1.end(), s2.begin(), s2.end(),
                          std::back_inserter(common));
    for (size_t i = 0; i < common.size(); ++i)
        std::cout << common[i] << " \n"[i == common.size() - 1];
    return 0;
}

//g++ -std=c++11 -O2 task10.cpp -o task10
//./task10