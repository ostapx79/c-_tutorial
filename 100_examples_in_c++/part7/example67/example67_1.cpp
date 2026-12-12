#include <fstream>
#include <iostream>
#include <string>

int main() {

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
