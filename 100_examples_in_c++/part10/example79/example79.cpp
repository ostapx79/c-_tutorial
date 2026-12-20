#include <iostream>
#include <iterator>

void bubble_sort(int a[], int size);

int main() {
    int arr[] = {
        10, 2, 4, 6, 1, 5, 8, 7, 3, 9
    };

    std::cout << "До сортировки:\n";
    for (int i = 0; i < std::size(arr); i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    bubble_sort(arr, std::size(arr));

    std::cout << "После:\n";
    for (int i = 0; i < std::size(arr); i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}

void bubble_sort(int a[], int size) {
    int switched = 1;
    int hold = 0;
    
    size -= 1;

    for (int i = 0; i < size && switched; i++) {
        switched = 0;
        for (int j = 0; j < size - i; j++) {
            if (a[j] > a[j + 1]) {
                switched = 1;
                hold = a[j];
                a[j] = a[j + 1];
                a[j + 1] = hold;
            }
        }
    }
}
