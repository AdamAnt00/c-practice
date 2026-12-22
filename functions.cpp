#include <iostream>
#include <string>
#include <cmath>

using namespace std;

namespace {
void print_val(int a) { cout << "int " << a << '\n'; }
void print_val(float a) { cout << "float " << a << '\n'; }
void print_val(const string& a) { cout << "str " << a << '\n'; }

int rect_area(int a, int b) { return a * b; }
double rect_area(double a, double b) { return a * b; }

double f_lim(double x) { return (x * x - 1.0) / x - 1.0; }

bool calc_lim(double x0, double& lim_val, double eps = 1e-5, double delta = 1e-4) {
    double left = f_lim(x0 - eps);
    double right = f_lim(x0 + eps);
    if (fabs(left - right) < delta) {
        lim_val = (left + right) / 2.0;
        return true;
    }
    return false;
}

float left_dir = 0.0f;
float right_dir = 0.0f;
float& direction_ref(char dir) { return (dir == 'L') ? left_dir : right_dir; }

double& add_ref(double& accum, double val) {
    accum += val;
    return accum;
}
} // namespace

void funcs_overloads() {
    print_val(42);
    print_val(3.14f);
    print_val(string("hello"));
    cout << "Площадь int: " << rect_area(3, 4) << ", double: " << rect_area(2.5, 4.0) << '\n';
}

void funcs_limit() {
    double x0 = 2.0, val = 0.0;
    if (calc_lim(x0, val)) cout << "Предел в " << x0 << " = " << val << '\n';
    else cout << "Предела нет\n";
}

void funcs_refs() {
    direction_ref('L') = 15.5f;
    cout << "left_dir: " << left_dir << ", right_dir: " << right_dir << '\n';

    double total = 0.0;
    add_ref(add_ref(add_ref(total, 5.5), 1.2), 3.3);
    cout << "Total: " << total << '\n';
}