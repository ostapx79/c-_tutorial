#include <fstream>
#include <iostream>
#include <string>

void message_error();

int main() {
    
    std::ofstream fout ("data.dat");

    if (!fout) {
        message_error();
        return 1;
    }

    fout << "Hello, World!\n";
    fout << "Yet another line.\n";
    fout.close();

    std::cout << "Файл записан!\n";

    std::string s;
    std::ifstream file("data.dat");

    while (std::getline(file, s)) {
        std::cout << s << std::endl;
        s += "+";
        std::cout << s << std::endl;
    }

    file.close();

    return 0;
}

void message_error() {
    std::cout << "Не могу открыть файл для записи!";
}
