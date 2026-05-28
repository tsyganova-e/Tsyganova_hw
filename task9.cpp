//Реализуйте обработку команд:
//add x — добавить число x в историю
//undo — удалить последнее добавленное число
//top — вывести последнее добавленное число

#include <iostream>
#include <stack>
#include <string>

int main() {
    int q;
    std::cin >> q;
    std::stack<int> history;
    for (int i = 0; i < q; ++i) {
        std::string cmd;
        std::cin >> cmd;
        if (cmd == "add") {
            int x;
            std::cin >> x;
            history.push(x);
        } else if (cmd == "undo") {
            if (!history.empty()) history.pop();
        } else if (cmd == "top") {
            if (!history.empty()) std::cout << history.top() << std::endl;
        }
    }
    return 0;
}

//g++ -std=c++11 -O2 task9.cpp -o task9
//./task9