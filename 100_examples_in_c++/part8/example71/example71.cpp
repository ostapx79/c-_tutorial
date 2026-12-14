#include <iostream>

class demo {
    int a;
    public:
        void set_a(int n) { a = n; }
        int get_a() { return a; }
};

int main() {

    demo ar[3];
    int i;

    for (i = 0; i < 3; i++) ar[i].set_a(i);
    for (i = 0; i < 3; i++) std::cout << ar[i].get_a() << " ";
    std::cout << std::endl;

    return 0;
}
