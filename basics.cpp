#include <iostream>
#include <clocale>
#include <cctype>
#include <utility>

using namespace std;

void ex_calc() {
    float a, b;
    char c;
    cout << "Введите первое число: ";
    cin >> a;
    cout << "Введите второе число: ";
    cin >> b;
    cout << "Введите знак оперции: ";
    cin >> c;

    switch (c) {
    case '+': cout << "Ответ: " << a + b; break;
    case '-': cout << "Ответ: " << a - b; break;
    case '*': cout << "Ответ: " << a * b; break;
    case '/': cout << "Ответ: " << a / b; break;
    }
    cout << endl;
}

void ex_mark() {
    char mark;
    cout << "Введите оценку ( от A до F): ";
    cin >> mark;
    mark = toupper(mark);
    switch (mark) {
    case 'A': cout << "Отлично"; break;
    case 'B': cout << "Хорошо"; break;
    case 'C': cout << "Удовлитворительно"; break;
    case 'D': cout << "Плохо"; break;
    case 'F': cout << "Неудовлитворительно"; break;
    }
    cout << endl;
}

void ex_fractions_and_test() {
    float a, b, c, d, res1 = 0, res2 = 1;
    char op, dummy_char;
    cout << "Введите первую дробь: ";
    cin >> a >> dummy_char >> b;
    cout << "Введите вторую дробь: ";
    cin >> c >> dummy_char >> d;
    cout << "Введите знак оперции: ";
    cin >> op;
    switch (op) {
    case '+': res1 = a * d + b * c; res2 = c * d; break;
    case '-': res1 = a * d - b * c; res2 = c * d; break;
    case '*': res1 = a * b; res2 = c * d; break;
    case '/': res1 = a * c; res2 = b * d; break;
    }
    cout << res1 << dummy_char << res2 << endl;

    int res;
    cout << "Введите результат теста: ";
    cin >> res;
    res = res / 10;
    switch (res) {
    case 0: case 1: case 2: case 3: cout << "Не прошел"; break;
    case 4: case 5: case 6: case 7: cout << "Прошел"; break;
    case 8: case 9: case 10: cout << "Автозачет"; break;
    }
    cout << endl;
}

void ex_game() {
    int action; // Мини-игра
    int HP = 100;
    do {
        std::cout << "Выберите действие: " << endl << "1) Атаковать" << endl << "2) Защищаться" << endl << "3) Выпить зелье" << endl << "4) Сбежать" << endl;
        cin >> action;
        switch (action) {
        case 1:
            HP = HP - 20;
            std::cout << "Ваше здоровье:" << HP << endl;
            if (HP <= 0) std::cout << "Ваш персонаж погиб" << endl;
            break;
        case 2:
            HP = HP - 5;
            std::cout << "Ваше здоровье: " << HP << endl;
            if (HP <= 0) std::cout << "Ваш персонаж погиб" << endl;
            break;
        case 3:
            HP = HP + 20;
            if (HP > 100) HP = 100;
            std::cout << "Ваше здоровье: " << HP << endl;
            break;
        case 4:
            std::cout << "Ваш персонаж сбежал" << endl;
            break;
        }
    } while (HP > 0 && action != 4);
    std::cout << "Игра окончена" << endl;
}

void ex_reverse() {
    int a;
    cout << "Введите целое число: "; // Обртаный порядок
    cin >> a;
    while (a > 0) {
        cout << a % 10;
        a /= 10;
    }
    cout << endl;
}

void ex_fib() {
    int n, f, a = 0, b = 1;
    cout << "Введите количество элементов последовательности Фибоначчи: "; // последовательность Фибоначчи
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << a << " ";
        f = a + b;
        swap(a, b);
        swap(b, f);
    }
    cout << endl;
}

void ex_table() {
    int n;
    cout << "Введите число n: "; // Таблица умножения
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            cout << i * j << "  ";
        }
        cout << endl;
    }
}

void ex_primes() {
    int a, b;
    cout << "Введите промежуток [a,b] через пробел: "; // Вывод простых чисел из промежутка
    cin >> a >> b;
    for (int i = a; i <= b; i++) {
        if (i <= 1) continue;
        int j = 2;
        for (; j < i; j++) {
            if (i % j == 0) break;
        }
        if (j == i) cout << i << " ";
    }
    cout << endl;
}

void ex_max_dig() {
    int num, dig, max_dig = 0;
    cout << "Введите число: "; // Максимальная цифра из введенного числа
    cin >> num;
    while (num > 0) {
        dig = num % 10;
        if (dig > max_dig) swap(dig, max_dig);
        num = num / 10;
    }
    cout << max_dig << endl;
}

void ex_collatz() {
    int num;
    cout << "Введите число: ";
    cin >> num;
    cout << num << " ";
    while (num != 1) {
        if (num % 2 == 0) num = num / 2;
        else if (num % 2 != 0) num = num * 3 + 1;
        cout << num << " ";
    }
    cout << endl;
}

void ex_perfect() {
    int M, div = 0;
    cout << "Введите число M: "; // совершенное число
    cin >> M;
    for (int j = 1; j < M; j++) {
        if (M % j == 0) div += j;
    }
    cout << "Сумма делителей равна " << div << endl;
    if (M == div) cout << M << " - совершенное число\n";
    else cout << M << " - несовершенное число\n";
}

void ex_chess() {
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            if ((i + j) % 2 == 0) cout << "# ";
            else cout << ". ";
        }
        cout << endl;
    }

    char letter1, letter2;
    int num1, num2;

    cout << "Первая клетка (например, A 3): ";
    cin >> letter1 >> num1;
    cout << "Вторая клетка (например, E 4): ";
    cin >> letter2 >> num2;

    int col1 = letter1 - 'A' + 1;
    int col2 = letter2 - 'A' + 1;

    int color1 = 1, color2 = 1;
    for (int k = 0; k < col1 + num1; k++) color1 *= -1;
    for (int k = 0; k < col2 + num2; k++) color2 *= -1;

    if (color1 == color2) cout << "Один цвет" << endl;
    else cout << "Разный цвет" << endl;
}

void ex_biomes() {
    int y, x;
    std::cout << "Enter the coordinats" << '\n';
    std::cin >> y >> x;
    char c;

    if (y >= (-x + 6)) c = 'd';
    else if (y <= (-x + 2)) c = 'p';
    else c = 'f';

    if (y <= 4 && x <= 4 && x >= 0 && y >= 0) {
        switch (c) {
        case 'd': std::cout << "Its desert"; break;
        case 'p': /* std::cout << "Its plane"; */ break;
        case 'f': std::cout << "Its forest"; break;
        }
    }
    else {
        std::cout << "Неверные координаты";
    }
    std::cout << '\n';
}