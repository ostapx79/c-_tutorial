#include <fstream>
#include <iostream>
#include <istream>
#include <ostream>

class coord {

    public:
        int x, y;
        coord(int i, int j) {
            x = i;
            y = j;
        }

        friend std::ostream &operator<< (std::ostream &stream, coord ob);
        friend std::istream &operator>> (std::istream &stream, coord &ob);
};

std::ostream &operator<< (std::ostream &stream, coord ob) {
    stream << ob.x << " " << ob.y << '\n';
    return stream;
}

std::istream &operator>> (std::istream &stream, coord &ob) {
    stream >> ob.x >> ob.y;
    return stream;
}

int main() {

    coord o1(100, 200), o2(300, 400);
    std::ofstream out("coords.txt");

    if (!out) {
        std::cout << "Ошибка. Файл не открывается для записи.";
        return 1;
    }

    out << o1 << o2;
    out.close();

    std::ifstream in("coords.txt");
    coord o3(0, 0), o4(0, 0);
    in >> o3 >> o4;
    std::cout << o3 << o4;
    in.close();

    return 0;
}
