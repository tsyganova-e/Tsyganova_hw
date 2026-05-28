//Дан массив из n целых чисел. 
//Необходимо вывести все числа без повторений в порядке их первого появления.

#include <iostream>
#include <vector>
#include <unordered_set>

int main() {
    int n;
    std::cin >> n;
    std::vector<int> arr(n);
    for (int i = 0; i < n; ++i)
        std::cin >> arr[i];

    std::unordered_set<int> seen;
    std::vector<int> result;
    for (int x : arr) {
        if (seen.find(x) == seen.end()) {
            seen.insert(x);
            result.push_back(x);
        }
    }

    for (size_t i = 0; i < result.size(); ++i)
        std::cout << result[i] << " \n"[i == result.size() - 1];
    return 0;
}

//g++ -std=c++11 -O2 task1.cpp -o task1
//.task1