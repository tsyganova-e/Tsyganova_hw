//Даны два отсортированных массива. 
//Объедините их в один отсортированный массив.

#include <iostream>
#include <vector>

std::vector<int> merge_sorted(const std::vector<int>& a, const std::vector<int>& b) {
    std::vector<int> res;
    res.reserve(a.size() + b.size());
    size_t i = 0, j = 0;
    while (i < a.size() && j < b.size()) {
        if (a[i] <= b[j]) {
            res.push_back(a[i]);
            ++i;
        } else {
            res.push_back(b[j]);
            ++j;
        }
    }
    while (i < a.size()) res.push_back(a[i++]);
    while (j < b.size()) res.push_back(b[j++]);
    return res;
}

int main() {
    int n, m;
    std::cin >> n >> m;
    std::vector<int> a(n), b(m);
    for (int i = 0; i < n; ++i) std::cin >> a[i];
    for (int i = 0; i < m; ++i) std::cin >> b[i];

    std::vector<int> merged = merge_sorted(a, b);
    for (size_t i = 0; i < merged.size(); ++i)
        std::cout << merged[i] << " \n"[i == merged.size() - 1];
    return 0;
}

//g++ -std=c++11 -O2 task7.cpp -o task7
//./task7