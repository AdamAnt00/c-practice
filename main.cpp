#include <iostream>
#include <clocale>
#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

void basics_calculator();
void basics_grades();
void basics_fractions();
void basics_test_score();
void basics_mini_game();
void basics_reverse_number();
void basics_fibonacci();
void basics_mult_table();
void basics_primes();
void basics_max_digit();
void basics_collatz();
void basics_perfect_number();
void basics_chess();
void basics_biomes();

void funcs_overloads();
void funcs_limit();
void funcs_refs();

void arrays_basics();
void arrays_scalar();
void arrays_transpose();
void arrays_conv1d();
void arrays_conv2d();
void arrays_pooling();

void strings_lengths();
void strings_word_len();
void strings_compare();
void strings_sort3();
void strings_unique();

void enums_weekend();
void enums_move();
void enums_seasons();
void enums_turnstile();
void enums_rps();

int main() {
    setlocale(LC_ALL, "Russian");

    int choice;
    do {
        cout << "\n=== Практика C++ ===\n";
        cout << "1. Калькулятор          2. Оценки A-F         3. Дроби\n";
        cout << "4. Баллы теста          5. Мини-игра (HP)      6. Число наоборот\n";
        cout << "7. Фибоначчи            8. Таблица умножения   9. Простые числа\n";
        cout << "10. Макс. цифра         11. Гипотеза Коллатца  12. Совершенное число\n";
        cout << "13. Шахматы             14. Координаты/биомы   15. Перегрузка функций\n";
        cout << "16. Предел функции      17. Ссылки в функциях  18. Массивы (база)\n";
        cout << "19. Скалярное произв.   20. Транспонирование   21. Свертка 1D\n";
        cout << "22. Свертка 2D          23. Пулинг (max/avg)   24. Длины строк\n";
        cout << "25. Слова по длине      26. Сравнение слов     27. Сортировка 3 слов\n";
        cout << "28. Уник. символы        29. Выходной (enum)    30. Движение 3D\n";
        cout << "31. Времена года        32. Турникет           33. Камень/ножницы/бумага\n";
        cout << "0. Выход\n";
        cout << "Выбор: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        switch (choice) {
            case 1: basics_calculator(); break;
            case 2: basics_grades(); break;
            case 3: basics_fractions(); break;
            case 4: basics_test_score(); break;
            case 5: basics_mini_game(); break;
            case 6: basics_reverse_number(); break;
            case 7: basics_fibonacci(); break;
            case 8: basics_mult_table(); break;
            case 9: basics_primes(); break;
            case 10: basics_max_digit(); break;
            case 11: basics_collatz(); break;
            case 12: basics_perfect_number(); break;
            case 13: basics_chess(); break;
            case 14: basics_biomes(); break;
            case 15: funcs_overloads(); break;
            case 16: funcs_limit(); break;
            case 17: funcs_refs(); break;
            case 18: arrays_basics(); break;
            case 19: arrays_scalar(); break;
            case 20: arrays_transpose(); break;
            case 21: arrays_conv1d(); break;
            case 22: arrays_conv2d(); break;
            case 23: arrays_pooling(); break;
            case 24: strings_lengths(); break;
            case 25: strings_word_len(); break;
            case 26: strings_compare(); break;
            case 27: strings_sort3(); break;
            case 28: strings_unique(); break;
            case 29: enums_weekend(); break;
            case 30: enums_move(); break;
            case 31: enums_seasons(); break;
            case 32: enums_turnstile(); break;
            case 33: enums_rps(); break;
            case 0: cout << "Пока!\n"; break;
            default: cout << "Нет такого пункта.\n"; break;
        }
    } while (choice != 0);

    return 0;
}