#include <iostream>

struct Distance {
    int f;
    float meters;
} d1, d2, sum;

int main() {

    std::cout << "Первая структура" << std::endl;
    std::cout << "Количество шагов: ";
    std::cin >> d1.f;
    std::cout << "Количество метров: ";
    std::cin >> d1.meters;

    std::cout << "\nВторая структура" << std::endl;
    std::cout << "Количество шагов: ";
    std::cin >> d2.f;
    std::cout << "Количество метров: ";
    std::cin >> d2.meters;

    sum.f = d1.f + d2.f;
    sum.meters = d1.meters + d2.meters;

    std::cout << std::endl << "Сумма = " << sum.f << " шагов ";
    std::cout << sum.meters << " метров" << std::endl;

    return 0;
}
