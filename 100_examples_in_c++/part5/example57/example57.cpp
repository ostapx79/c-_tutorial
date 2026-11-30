#include <iostream>
#include <string>

int main() {

    std::string s1, s2, result;

    std::cout << "Введите строку s1: ";
    std::getline(std::cin, s1);

    std::cout << "Введите строку s2: ";
    std::getline(std::cin, s2);

    result = s1 + s2;

    std::cout << "Результат = " << result << std::endl;

    return 0;
}
