#include <iostream>

struct student {
    char name[50];
    int roll;
    float mark;
};

int main() {

    student s;
    std::cout << "Информация о студенте" << std::endl;
    std::cout << "Имя: ";
    std::cin >> s.name;
    std::cout << "Курс: ";
    std::cin >> s.roll;
    std::cout << "Оценка: ";
    std::cin >> s.mark;

    std::cout << "\nОтображаем информацию," << std::endl;
    std::cout << "Имя: " << s.name << std::endl;
    std::cout << "Курс: " << s.roll << std::endl;
    std::cout << "Оценка: " << s.mark << std::endl;

    return 0;
}
