#include <iostream>

class demo {
    int a;
    public:
        demo(int n) { a = n; }
        int get_a() { return a; }
};

int main() {

    demo ar[3] = {3, 2, 1};
    int i;

    for (i = 0; i < 3; i++) std::cout << ar[i].get_a() << " ";
    std::cout << std::endl;

    return 0;
}
