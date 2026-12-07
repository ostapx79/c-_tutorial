#include <cstring>
#include <iostream>

int main() {
    char s1[100], s2[100];
    std::cout << "Введите строку s1: ";
    std::cin.getline(s1, 100);

    strcpy(s2, s1);
    
    std::cout << "s1 = " << s1 << std::endl;
    std::cout << "s2 = " << s2 << std::endl;

    return 0;
}
