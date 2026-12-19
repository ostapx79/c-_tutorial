#include <iostream>
#include <cstring>

static int binsearch(char *str[], int max, char *value);

int main() {

    char *strings[] = {
        "audi", "bentley", "bmw", "cadillac", "ford"
    };
    int result = 0;
    int asize = sizeof(strings) / sizeof(strings)[0];

    for (int i = 0; i < asize; i++) {
        std::cout << i << " " << strings[i] << std::endl;
    }

    std::cout << std::endl;

    if ((result = binsearch(strings, asize, "bmw")) != 0) {
        std::cout << " bmw' найдено на позиций: " << result << std::endl;
    } else {
        std::cout << " bmw' не найдено..\n";
    }

    if((result = binsearch(strings, asize, "mercedes")) != 0) {
        std::cout << " mercedes' на на позиций: " << result << std::endl;
    } else {
        std::cout << " mercedes' не найдено..\n";
    }

    return 0;
}

static int binsearch(char *str[], int max, char *value) {
    int position;
    int begin = 0;
    int end = max - 1;
    int cond = 0;

    while (begin <= end) {
        position = (begin + end) / 2;
        if ((cond = strcmp(str[position], value)) == 0) {
            return position;
        } else if (cond < 0) {
            begin = position + 1;
        } else {
            end = position - 1;
        }
    }

    return 0;
}
