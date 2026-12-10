#include <iostream>

typedef struct complex {
    float real;
    float imag;
} complex_number;

complex_number add(complex, complex);

int main() {

    complex_number n1, n2, temporary_number;
    char sign_of_imag;

    std::cout << "Первое комплексное число" << std::endl;
    std::cout << "Введите действительную и мнимую часть соответственно: \n";
    std::cin >> n1.real >> n1.imag;

    std::cout << "\nВторое комплексное число\n";
    std::cout << "Введите действительную и мнимую часть соответственно: \n";
    std::cin >> n2.real >> n2.imag;

    sign_of_imag = (temporary_number.imag > 0) ? '+' : '-';
    temporary_number.imag = (temporary_number.imag > 0) ?
        temporary_number.imag : -temporary_number.imag;

    temporary_number = add(n1, n2);
    std::cout << "Сумма = " << temporary_number.real << temporary_number.imag << "i";
    std::cout << std::endl;

    return 0;
}

complex_number add(complex n1, complex n2) {
    complex temp;
    temp.real = n1.real + n2.real;
    temp.imag = n1.imag + n2.imag;
    return temp;
}
