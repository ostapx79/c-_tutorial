#include <fstream>
#include <ios>
#include <iostream>

int main() {

    std::ifstream fin("text.txt");
    fin.unsetf(std::ios::skipws);

    if (!fin) {
        std::cout << "Не могу открыть файл для чтения!";
        return 1;
    }

    char ch;
    while (!fin.eof()) {
        fin >> ch;
        std::cout << ch;
    }

    // std::cout << std::endl;
    fin.close();

    return 0;
}
