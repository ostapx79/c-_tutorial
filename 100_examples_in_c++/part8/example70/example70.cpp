#include <iostream>

const int SIZE = 26;

class stack {
    char stck[SIZE];
    int tos;
    public:
        stack();
        ~stack();
        void init();
        void push(char ch);
        char pop();
};

stack::stack() {
    std::cout << "Инициализируем стек.\n";
    tos = 0;
}

stack::~stack() {
    std::cout << "Работает деструктор...\n";
}

void stack::init() {
    tos = 0;
}

void stack::push(char ch) {
    if (tos == SIZE) {
        std::cout << "Стек полон!\n";
        return;
    }
    stck[tos] = ch;
    tos++;
}

char stack::pop() {
    if (tos == 0) {
        std::cout << "Стек пуст.\n";
    }
    tos--;
    return stck[tos];
}

int main() {

    stack s1, s2;
    int i;

    s1.push('a');
    s2.push('b');
    s1.push('c');
    s2.push('d');
    s1.push('e');
    s2.push('f');

    for (i = 0; i < 3; i++) std::cout << s1.pop() << " ";
    std::cout << std::endl;
    for (i = 0; i < 3; i++) std::cout << s2.pop() << " ";
    std::cout << std::endl;

    return 0;
}
