//Дан массив из n чисел и число k. 
//Необходимо вывести k-й элемент массива после сортировки по возрастанию.

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    int n, k;
    std::cin >> n >> k;
    std::vector<int> arr(n);
    for (int i = 0; i < n; ++i)
        std::cin >> arr[i];
    std::sort(arr.begin(), arr.end());
    std::cout << arr[k - 1] << std::endl; // k-й в 1-индексации
    return 0;
}

//g++ -std=c++11 -O2 task8.cpp -o task8
//./task8