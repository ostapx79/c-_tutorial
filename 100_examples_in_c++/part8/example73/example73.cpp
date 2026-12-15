#include <iostream>

class coord {
    int x, y;
    public:
        coord() { x = 0; y = 0; }
        coord(int i, int j) { x = i; y = j; }
        void get_xy() { std::cout << "x: " << x << " y: " << y << std::endl; }
        coord operator+(coord ob2);
        coord operator-(coord ob2);
};

coord coord::operator+(coord ob2) {
    coord temp;
    temp.x = x + ob2.x;
    temp.y = y + ob2.y;
    return temp;
}

coord coord::operator-(coord ob2) {
    coord temp;
    temp.x = x - ob2.x;
    temp.y = y - ob2.y;
    return temp;
}

int main() {

    coord a(100, 200);
    coord b(50, 70); 
    coord c;
    coord d;

    c = a + b;
    d = a - b;
    c.get_xy();
    d.get_xy();

    return 0;
}
