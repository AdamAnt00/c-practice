#include <iostream>
#include <clocale>
#include <string>
#include <cmath>
#include <utility>

namespace {
    void foo() { std::cout << "foo has been called\n"; }

    void ex1() {
        int a, b;
        std::cout << "Введите два целых числа: ";
        std::cin >> a >> b;
        std::cout << a + b << '\n';
    }

    void ex2() {
        int a, b;
        std::cout << "Введите два целых числа: ";
        std::cin >> a >> b;
        std::cout << a * b << '\n';
    }

    void ex3() {
        double re, im;
        std::cout << "Введите действительную и мнимую часть комплексного числа через пробел: ";
        std::cin >> re >> im;
        int choice;
        std::cout << "В какой форме вывести число?\n 1) В алгебраической форме \n 2) В триганометрической форме " << std::endl;
        std::cin >> choice;
        switch (choice) {
        case 1:
            if (im >= 0) std::cout << re << " + i*" << im;
            else std::cout << re << " - i*" << im;
            break;
        case 2: {
            double r = std::sqrt(re * re + im * im);
            double phi = std::atan2(im, re);
            std::cout << r << "*(cos(" << phi << ") + i*sin(" << phi << ")";
            break;
        }
        }
        std::cout << '\n';
    }

    void ex4() {
        int a, b, c;
        std::cout << "Введите 3 числа через пробел: ";
        std::cin >> a >> b >> c;
        if (a > b) std::swap(a, b);
        if (b > c) std::swap(b, c);
        if (a > b) std::swap(a, b);
        std::cout << a << " " << b << " " << c << '\n';
    }

    void ex5() {
        int a, b, temp;
        std::cout << "Введите два числа: ";
        std::cin >> a >> b;
        temp = a;
        a = b;
        b = temp;
        std::cout << a << " " << b << '\n';
    }



    void print(int a) { std::cout << "int " << a << '\n'; }
    void print(float a) { std::cout << "float " << a << '\n'; }
    void print(const std::string& a) { std::cout << "str " << a << '\n'; }

    int RectArea(const int& a, const int& b) { return a * b; }
    double RectArea(const double& a, const double& b) { return a * b; }

    double f(double x) { return (x * x - 1) / x - 1; }

    bool lim(double x0, double& lim_val, const double eps = 0.00001, const double delta = 0.0001) {
        double left = f(x0 - eps);
        double right = f(x0 + eps);
        if (std::abs(left - right) < delta) {
            lim_val = (left + right) / 2;
            return true;
        }
        return false;
    }

    int x{ 1 };
    int& changeX() {
        x = x + 1;
        return x;
    }

    float left_dir = 0.0f;
    float right_dir = 0.0f;
    float& direction(char dir) {
        if (dir == 'L') return left_dir;
        else return right_dir;
    }

    double& add(double& accum, double val) {
        accum += val;
        return accum;
    }
} // namespace

void ex_funcs_demo() {
    foo();
    ex1();
    ex2();
    ex3();
    ex4();
    ex5();
    print(10);
    print(2.5f);
    print(std::string("test"));
    std::cout << RectArea(3, 4) << " " << RectArea(3.5, 4.0) << '\n';
}

void ex_limit() {
    double x0 = 2;
    double lim_val = 0;
    if (lim(x0, lim_val)) std::cout << "Предел в точке  " << x0 << " равен: " << lim_val << std::endl;
    else std::cout << " Предела нет\n";
}

void ex_refs_demo() {
    std::cout << x << '\n';
    changeX() = 3;
    std::cout << x << '\n';

    direction('L') = 15.5f;
    std::cout << "left_dir: " << left_dir << std::endl;
    std::cout << "right_dir: " << right_dir << std::endl;

    double total = 0;
    add(add(add(total, 5.5), 1.2), 3.3);
    std::cout << "Total: " << total << '\n';
}