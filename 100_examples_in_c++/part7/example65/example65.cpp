#include <fstream>
#include <iostream>

int main() {

    std::ofstream fout("test.txt");

    if (!fout) {
        std::cout << "Не могу открыть файл для записи!";
        return 1;
    }

    fout << "Hello, World!\n";
    fout << "Yet another line\n";

    fout.close();

    std::cout << "Готово!\n";

    return 0;
}
