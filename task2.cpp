//Дан список из n слов.
//Необходимо подсчитать, сколько раз встречается каждое слово.

#include <iostream>
#include <string>
#include <unordered_map>

int main() {
    int n;
    std::cin >> n;
    std::unordered_map<std::string, int> freq;
    for (int i = 0; i < n; ++i) {
        std::string word;
        std::cin >> word;
        ++freq[word];
    }
    for (const auto& p : freq)
        std::cout << p.first << " " << p.second << std::endl;
    return 0;
}

//g++ -std=c++11 -O2 task2.cpp -o task2
//./task2