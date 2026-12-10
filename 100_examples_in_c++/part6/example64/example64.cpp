#include <iostream>

struct student {
    char name[50];
    int rool;
    int mark;
} s[5];

int main() {

    std::cout << "Вводим информацию о студентах: \n";

    for (int i = 0; i < 5; ++i) {
        s[i].rool = i + 1;
        std::cout << "Курс: ";
        std::cin >> s[i].rool;

        std::cout << "Имя: ";
        std::cin >> s[i].name;

        std::cout << "Оценка: ";
        std::cin >> s[i].mark;

        std::cout << std::endl;
    }

    std::cout << "Отображаем информацию: \n";

    for (int i = 0; i < 5; ++i) {
        std::cout << "\nКурс: " << i + 1 << std::endl;
        std::cout << "Имя: " << s[i].name << std::endl;
        std::cout << "Оценка: " << s[i].mark << std::endl;
    }

    return 0;
}
