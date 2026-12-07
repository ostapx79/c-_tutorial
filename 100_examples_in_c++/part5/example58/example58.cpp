#include <iostream>
#include <string>

int main() {

    std::string s1, s2;
    std::cout << "Введите строку s1: ";

    std::getline(std::cin, s1);

    s2 = s1;

    std::cout << "s1 = " << s1 << std::endl;
    std::cout << "s2 = " << s2 << std::endl;

    return 0;
}
