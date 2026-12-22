#include <iostream>
#include <cctype>
#include <cmath>
#include <utility>

using namespace std;

void basics_calculator() {
    float a, b;
    char c;
    cout << "Введите первое число: ";
    cin >> a;
    cout << "Введите второе число: ";
    cin >> b;
    cout << "Введите знак операции (+, -, *, /): ";
    cin >> c;

    switch (c) {
        case '+': cout << "Ответ: " << a + b << '\n'; break;
        case '-': cout << "Ответ: " << a - b << '\n'; break;
        case '*': cout << "Ответ: " << a * b << '\n'; break;
        case '/':
            if (b != 0) cout << "Ответ: " << a / b << '\n';
            else cout << "На ноль делить нельзя\n";
            break;
        default: cout << "Неизвестная операция\n"; break;
    }
}

void basics_grades() {
    char mark;
    cout << "Введите оценку (от A до F): ";
    cin >> mark;
    mark = static_cast<char>(toupper(static_cast<unsigned char>(mark)));

    switch (mark) {
        case 'A': cout << "Отлично\n"; break;
        case 'B': cout << "Хорошо\n"; break;
        case 'C': cout << "Удовлетворительно\n"; break;
        case 'D': cout << "Плохо\n"; break;
        case 'F': cout << "Неудовлетворительно\n"; break;
        default: cout << "Неверная оценка\n"; break;
    }
}

void basics_fractions() {
    float a, b, c, d, res1 = 0, res2 = 1;
    char op, dummy;
    cout << "Введите первую дробь (например 1/2): ";
    cin >> a >> dummy >> b;
    cout << "Введите вторую дробь: ";
    cin >> c >> dummy >> d;
    cout << "Введите знак операции: ";
    cin >> op;

    switch (op) {
        case '+': res1 = a * d + b * c; res2 = b * d; break;
        case '-': res1 = a * d - b * c; res2 = b * d; break;
        case '*': res1 = a * c; res2 = b * d; break;
        case '/': res1 = a * d; res2 = b * c; break;
        default: cout << "Неверная операция\n"; return;
    }
    cout << "Результат: " << res1 << '/' << res2 << '\n';
}

void basics_test_score() {
    int res;
    cout << "Введите результат теста (0..100): ";
    cin >> res;
    switch (res / 10) {
        case 0: case 1: case 2: case 3: cout << "Не прошел\n"; break;
        case 4: case 5: case 6: case 7: cout << "Прошел\n"; break;
        case 8: case 9: case 10: cout << "Автозачет\n"; break;
        default: cout << "Некорректный балл\n"; break;
    }
}

void basics_mini_game() {
    int action;
    int hp = 100;
    do {
        cout << "1) Атаковать  2) Защищаться  3) Зелье  4) Сбежать\n";
        cin >> action;
        switch (action) {
            case 1:
                hp -= 20;
                cout << "HP: " << hp << '\n';
                if (hp <= 0) cout << "Персонаж погиб\n";
                break;
            case 2:
                hp -= 5;
                cout << "HP: " << hp << '\n';
                if (hp <= 0) cout << "Персонаж погиб\n";
                break;
            case 3:
                hp = min(100, hp + 20);
                cout << "HP: " << hp << '\n';
                break;
            case 4:
                cout << "Персонаж сбежал\n";
                break;
            default:
                cout << "Неверное действие\n";
                break;
        }
    } while (hp > 0 && action != 4);
    cout << "Игра окончена\n";
}

void basics_reverse_number() {
    int a;
    cout << "Введите целое число: ";
    cin >> a;
    while (a > 0) {
        cout << (a % 10);
        a /= 10;
    }
    cout << '\n';
}

void basics_fibonacci() {
    int n;
    long long a = 0, b = 1;
    cout << "Сколько элементов Фибоначчи вывести: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << a << ' ';
        long long next = a + b;
        a = b;
        b = next;
    }
    cout << '\n';
}

void basics_mult_table() {
    int n;
    cout << "Введите n: ";
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            cout << i * j << '\t';
        }
        cout << '\n';
    }
}

void basics_primes() {
    int a, b;
    cout << "Введите промежуток [a, b]: ";
    cin >> a >> b;
    for (int i = a; i <= b; i++) {
        if (i <= 1) continue;
        bool prime = true;
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) { prime = false; break; }
        }
        if (prime) cout << i << ' ';
    }
    cout << '\n';
}

void basics_max_digit() {
    int num, max_dig = 0;
    cout << "Введите число: ";
    cin >> num;
    num = abs(num);
    while (num > 0) {
        int dig = num % 10;
        if (dig > max_dig) max_dig = dig;
        num /= 10;
    }
    cout << "Макс. цифра: " << max_dig << '\n';
}

void basics_collatz() {
    long long num;
    cout << "Введите число: ";
    cin >> num;
    cout << num << ' ';
    while (num != 1) {
        num = (num % 2 == 0) ? (num / 2) : (num * 3 + 1);
        cout << num << ' ';
    }
    cout << '\n';
}

void basics_perfect_number() {
    int m, sum = 0;
    cout << "Введите M: ";
    cin >> m;
    for (int j = 1; j < m; j++) {
        if (m % j == 0) sum += j;
    }
    cout << "Сумма делителей: " << sum << '\n';
    cout << (m == sum ? "Совершенное число\n" : "Несовершенное число\n");
}

void basics_chess() {
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            cout << ((i + j) % 2 == 0 ? "# " : ". ");
        }
        cout << '\n';
    }
    char l1, l2;
    int n1, n2;
    cout << "Первая клетка (например A 3): ";
    cin >> l1 >> n1;
    cout << "Вторая клетка (например E 4): ";
    cin >> l2 >> n2;
    int c1 = toupper(static_cast<unsigned char>(l1)) - 'A' + 1;
    int c2 = toupper(static_cast<unsigned char>(l2)) - 'A' + 1;
    cout << (((c1 + n1) % 2 == (c2 + n2) % 2) ? "Один цвет\n" : "Разный цвет\n");
}

void basics_biomes() {
    int y, x;
    cout << "Введите координаты y x: ";
    cin >> y >> x;
    if (y < 0 || y > 4 || x < 0 || x > 4) {
        cout << "Неверные координаты\n";
        return;
    }
    if (y >= -x + 6) cout << "Desert\n";
    else if (y <= -x + 2) cout << "Plain\n";
    else cout << "Forest\n";
}