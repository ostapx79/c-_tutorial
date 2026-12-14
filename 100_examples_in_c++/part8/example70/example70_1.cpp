#include <iostream>

const int SIZE = 26;

class stack {
    char stck[SIZE];
    int tos;
    int stackID;
    public:
        stack(int id);
        ~stack();
        void init();
        void push(char ch);
        char pop();
};

stack::stack(int id) {
    stackID = id;
    std::cout << "Инициализация стека " << stackID << std::endl;
    tos = 0;
}

stack::~stack() {
    std::cout << "Деструктор стека #" << stackID << " выполняется...\n";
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
        std::cout << "Стек пуст!\n";
        return 0;
    }
    tos--;
    return stck[tos];
}

int main() {

    stack s1(1), s2(2);
    int i;

    s1.push('a');
    s2.push('b');
    s1.push('c');
    s2.push('d');
    s1.push('d');
    s2.push('f');

    for (i = 0; i < 3; i++) std::cout << s1.pop() << " ";
    std::cout << std::endl;
    for (i = 0; i < 3; i++) std::cout << s2.pop() << " ";
    std::cout << std::endl;

    return 0;
}
