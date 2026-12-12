#include <fstream>
#include <ios>
#include <iostream>

void message_error();

int main() {

    std::ofstream fout("text.txt");

    if (!fout) {
        message_error();
        return 1;
    }

    fout << "Hello, world!\n";
    fout << "Yet another line!\n";

    fout.close();
    std::cout << "Готово!\n\n";

    std::ifstream fin("text.txt");
    fin.unsetf(std::ios::skipws);

    if (!fin) {
        message_error();
        return 1;
    }

    char ch;

    while (!fin.eof()) {
        fin >> ch;
        std::cout << ch;
    }

    fin.close();

    return 0;
}

void message_error() {
    std::cout << "Не могу открыть файл для записи!";
}
