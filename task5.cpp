// Дана строка, состоящая из круглых, квадратных и фигурных скобок. 
//Необходимо определить, является ли скобочная последовательность правильной.

#include <iostream>
#include <stack>
#include <string>
#include <unordered_map>

int main() {
    std::string s;
    std::cin >> s;
    std::stack<char> st;
    std::unordered_map<char, char> pairs = {
        {')', '('},
        {']', '['},
        {'}', '{'}
    };

    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') {
            st.push(c);
        } else if (c == ')' || c == ']' || c == '}') {
            if (st.empty() || st.top() != pairs[c]) {
                std::cout << "NO" << std::endl;
                return 0;
            }
            st.pop();
        }
    }
    std::cout << (st.empty() ? "YES" : "NO") << std::endl;
    return 0;
}

//g++ -std=c++11 -O2 task5.cpp -o task5
//./task5