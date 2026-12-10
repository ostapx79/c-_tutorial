#include <iostream>

struct TIME {
    int seconds;
    int minutes;
    int hours;
};

void compute_time_difference(struct TIME, struct TIME, struct TIME *);

int main() {

    struct TIME t1, t2, difference;
    
    std::cout << "Начальное время.\n";
    std::cout << "Введите часы, минуты, секунды: ";
    std::cin >> t1.hours >> t1.minutes >> t1.seconds;

    std::cout << "Конечное время.\n";
    std::cout << "Введите часы, минуты, секунды: ";
    std::cin >> t2.hours >> t2.minutes >> t2.seconds;

    compute_time_difference(t2, t1, &difference);

    std::cout << "\nРазница: " << t1.hours << ":" << t1.minutes << ":" << t1.seconds;
    std::cout << " -> " << t2.hours << ":" << t2.minutes << ":" << t2.seconds;
    std::cout << " = " << difference.hours << ":" << difference.minutes << ":"
        << difference.seconds;
    std::cout << std::endl;

    return 0;
}

void compute_time_difference(struct TIME t1, struct TIME t2, struct TIME *difference) {
    if (t2.seconds > t1.seconds) {
        --t1.minutes;
        t1.seconds += 60;
    }

    difference->seconds = t1.seconds - t2.seconds;

    if (t2.minutes > t1.minutes) {
        --t1.hours;
        t1.minutes += 60;
    }

    difference->minutes = t1.minutes - t2.minutes;
    difference->hours = t1.hours - t2.hours;
}
