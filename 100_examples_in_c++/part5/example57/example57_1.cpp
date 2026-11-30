#include <cstring>
#include <iostream>

int main() {

    char s1[50], s2[50], result[100];

    std::cout << "Введите строку s1: ";
    std::cin.getline(s1, 50);

    std::cout << "Введите строку s2: ";
    std::cin.getline(s2, 50);

    strcat(s1, s2);

    std::cout << "s1 = " << s1 << std::endl;
    std::cout << "s2 = " << s2 << std::endl;

    return 0;
}
