#include <iostream>
#include <clocale>

using namespace std;

void ex_calc();
void ex_mark();
void ex_fractions_and_test();
void ex_game();
void ex_reverse();
void ex_fib();
void ex_table();
void ex_primes();
void ex_max_dig();
void ex_collatz();
void ex_perfect();
void ex_chess();
void ex_biomes();

void ex_funcs_demo();
void ex_limit();
void ex_refs_demo();

void ex_arrays_demo();
void ex_scalar();
void ex_transpose();
void ex_conv1d();
void ex_conv2d();
void ex_pooling();

void ex_str_len();
void ex_str_words();
void ex_str_compare1();
void ex_str_sort3_1();
void ex_str_sort3_2();
void ex_str_unic();

void ex_enum_weekend();
void ex_enum_move();
void ex_enum_seasons();
void ex_enum_turnstile();
void ex_enum_rps();

int main() {
    setlocale(LC_ALL, "Russian");
    int choice;
    do {
        cout << "\n1. Калькулятор\n2. Оценки\n3. Дроби и тест\n4. Мини-игра\n5. Обратный порядок\n";
        cout << "6. Фибоначчи\n7. Таблица умножения\n8. Простые числа\n9. Макс. цифра\n10. Коллатц\n";
        cout << "11. Совершенное число\n12. Шахматы\n13. Координаты/биомы\n14. Функции (ex1-ex5, print, RectArea)\n";
        cout << "15. Предел (lim)\n16. Ссылки\n17. Массивы (исходный блок)\n18. Скалярное\n19. Транспонирование\n";
        cout << "20. Свертка 1D\n21. Свертка 2D\n22. Пулинг\n23. Длина строк\n24. Слова по длине\n";
        cout << "25. Сравнение слов\n26. Сортировка 3 слов (v1)\n27. Сортировка 3 слов (strcmp)\n28. Уникальные символы\n";
        cout << "29. Выходной (enum)\n30. Движение\n31. Времена года\n32. Турникет\n33. Камень/ножницы/бумага\n0. Выход\n";
        cin >> choice;

        switch (choice) {
        case 1: ex_calc(); break;
        case 2: ex_mark(); break;
        case 3: ex_fractions_and_test(); break;
        case 4: ex_game(); break;
        case 5: ex_reverse(); break;
        case 6: ex_fib(); break;
        case 7: ex_table(); break;
        case 8: ex_primes(); break;
        case 9: ex_max_dig(); break;
        case 10: ex_collatz(); break;
        case 11: ex_perfect(); break;
        case 12: ex_chess(); break;
        case 13: ex_biomes(); break;
        case 14: ex_funcs_demo(); break;
        case 15: ex_limit(); break;
        case 16: ex_refs_demo(); break;
        case 17: ex_arrays_demo(); break;
        case 18: ex_scalar(); break;
        case 19: ex_transpose(); break;
        case 20: ex_conv1d(); break;
        case 21: ex_conv2d(); break;
        case 22: ex_pooling(); break;
        case 23: ex_str_len(); break;
        case 24: ex_str_words(); break;
        case 25: ex_str_compare1(); break;
        case 26: ex_str_sort3_1(); break;
        case 27: ex_str_sort3_2(); break;
        case 28: ex_str_unic(); break;
        case 29: ex_enum_weekend(); break;
        case 30: ex_enum_move(); break;
        case 31: ex_enum_seasons(); break;
        case 32: ex_enum_turnstile(); break;
        case 33: ex_enum_rps(); break;
        case 0: break;
        }
    } while (choice != 0);
    return 0;
}