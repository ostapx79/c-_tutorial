#include <iostream>
#include <string>

int main() {

    std::string str[10], temp;

    std::cout << "Введите 10 слов: " << std::endl;

    for (int i = 0; i < 10; ++i) {
        std::getline(std::cin, str[i]);
    }

    for (int i = 0; i < 9; ++i) {
        for (int j = i+1; j < 10; ++j) {
            if (str[i] > str[j]) {
                temp = str[i];
                str[i] = str[j];
                str[j] = temp;
            }
        }
    }

    std::cout << "Сортируем: " << std::endl;

    for (int i = 0; i < 10; ++i) {
        std::cout << str[i] << std::endl;
    }

    return 0;
}
