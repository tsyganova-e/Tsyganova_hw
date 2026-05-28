// Реализуйте обработку команд:
// push x — добавить число x в очередь
// pop — удалить элемент из начала очереди
// front — вывести первый элемент очереди
// size — вывести количество элементов в очереди

#include <iostream>
#include <queue>
#include <string>

int main() {
    int q;
    std::cin >> q;
    std::queue<int> qu;
    for (int i = 0; i < q; ++i) {
        std::string cmd;
        std::cin >> cmd;
        if (cmd == "push") {
            int x;
            std::cin >> x;
            qu.push(x);
        } else if (cmd == "pop") {
            if (!qu.empty()) qu.pop();
        } else if (cmd == "front") {
            if (!qu.empty()) std::cout << qu.front() << std::endl;
        } else if (cmd == "size") {
            std::cout << qu.size() << std::endl;
        }
    }
    return 0;
}


//g++ -std=c++11 -O2 task4.cpp -o task4
//./task4