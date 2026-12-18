#include <iostream>
#include <iterator>

int main(void) {

    int array[10] = {
        0, 1, 2, 3, 4, 6, 7, 8, 9, 10
    };
    size_t len = std::size(array);
    int left_l = 0;
    int right_r = len;
    int middle = 0;
    int number = 0;
    bool bsearch = true;

    std::cout << "Массив: ";

    for (int i = 0; i < 10; i++) {
        std::cout << array[i] << " ";
    }

    std::cout << "\nИщем число: ";
    std::cin >> number;

    while (bsearch && left_l <= right_r) {
        middle = (left_l + right_r) / 2;
        if (number == array[middle]) {
            bsearch = false;
            std::cout << "** Найдено! **\n";
        } else {
            if (number < array[middle]) right_r = middle - 1;
            if (number > array[middle]) left_l = middle + 1;
        }
    }

    if (bsearch) {
        std::cout << "-- Не найдено --\n";
    }

    return 0;

}
