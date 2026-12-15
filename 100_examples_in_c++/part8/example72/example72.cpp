#include <iostream>

class parent {
    int x;
    public:
        void set_x(int n) { x = n; }
        void show_x() { std::cout << x << std::endl; }
};

class child: public parent {
    int y;
    public:
        void set_y(int n) { y = n; }
        void show_y() { std::cout << y << std::endl; }
};

int main() {

    child ob;
    
    ob.set_x(100);
    ob.set_y(200);
    
    ob.show_x();
    ob.show_y();

    return 0;
}
