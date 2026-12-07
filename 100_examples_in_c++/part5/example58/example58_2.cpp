#include <iostream>

int main() {

    char s1[100], s2[100];
    int i;

    std::cout << "Введите строку s1: ";
    std::cin.getline(s1, 100);

    for (i = 0; s1[i] != '\0'; ++i) {
        s2[i] = s1[i];
    }
    s2[i] = '\0';

    std::cout << "s1 = " << s1 << std::endl;
    std::cout << "s2 = " << s2 << std::endl;

    return 0;
}
