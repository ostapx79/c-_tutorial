#include <cstdlib>
#include <iostream>

void quick_sort(int arr[], int low, int high);

int main() {

    const int MAXARRAY = 10;
    int arr[MAXARRAY] = {0};
    
    for (int i = 0; i < MAXARRAY; i++) {
        arr[i] = rand() % 100;
    }

    std::cout << "До сортировки:\n";
    for (int i = 0; i < MAXARRAY; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    quick_sort(arr, 0, (MAXARRAY - 1));

    std::cout << "После:\n";
    for (int i = 0; i < MAXARRAY; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}

void quick_sort(int arr[], int low, int high) {
    int i = low;
    int j = high;
    int y = 0;
    int z = arr[(low + high) / 2];

    do {
        while (arr[i] < z) {
            i++;
        }

        while (arr[j] > z) {
            j--;
        }

        if (i <= j) {
            y = arr[i];
            arr[i] = arr[j];
            arr[j] = y;
            i++;
            j--;
        }
    } while (i <= j);

    if (low < j) {
        quick_sort(arr, low, j);
    }

    if (i < high) {
        quick_sort(arr, i,  high);
    }
}
