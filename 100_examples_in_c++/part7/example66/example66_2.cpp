#include <fstream>
#include <iostream>

int main() {

    std::ofstream fout("test2.txt"); 

    if (!fout) {
        std::cout << "Не могу открыть файл для записи!";
        return 1;
    }

    fout << "Привет, мир!\n";
    fout << "У нас все супер, а у вас как?\n";
    fout.close();
    
    std::cout << "Файл записан.\n";

    return 0;
}
