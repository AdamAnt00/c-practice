#include <iostream>
#include <clocale>

using namespace std;

namespace {
    enum class DayOfWeek { Monday = 1, Tuesday, Wednesday, Thursday, Friday, Saturday, Sunday };

    bool isWeekend(DayOfWeek day) {
        return day == DayOfWeek::Saturday || day == DayOfWeek::Sunday;
    }

    enum Direction { Up, Down, Left, Right };

    void move(int& x, int& y, int& z, Direction dir) {
        switch (dir) {
        case Up: y++; break;
        case Down: y--; break;
        case Left: x--; break;
        case Right: x++; break;
        }
    }

    enum Seasons { Winter = 1, Spring, Summer, Autumn };

    enum State { Locked, Unlocked };
    enum Event { Coin, Push };

    void Turnstile(State& state, Event& event) {
        if (state == Locked && event == Coin) { state = Unlocked; cout << "Турникет открыт" << endl; }
        else if (state == Locked && event == Push) { cout << "Турникет закрыт" << endl; }
        else if (state == Unlocked && event == Push) { state = Locked; cout << "Турникет закрыт" << endl; }
        else if (state == Unlocked && event == Coin) { cout << "Турникет открыт" << endl; }
    }

    enum Gestures { Rock, Scissors, Paper };

    int checkWinner(Gestures player1, Gestures player2) {
        int matrix[3][3] = {
            {  0,  1, -1 },
            { -1,  0,  1 },
            {  1, -1,  0 }
        };
        return matrix[player1][player2];
    }
} // namespace

void ex_enum_weekend() {
    int day;
    cout << "Введите номер дня недели: ";
    cin >> day;
    DayOfWeek today = static_cast<DayOfWeek>(day);
    cout << (isWeekend(today) ? "True" : "False") << endl;
}

void ex_enum_move() {
    int x = 0, y = 0, z = 0;
    move(x, y, z, Up);
    move(x, y, z, Right);
    cout << "Новые координаты: x = " << x << ", y = " << y << ", z = " << z << endl;
}

void ex_enum_seasons() {
    int number;
    cout << "Введите число от 1 до 4: ";
    cin >> number;
    Seasons currentSeason = static_cast<Seasons>(number);
    switch (currentSeason) {
    case Winter: cout << "Зима"; break;
    case Spring: cout << "Весна"; break;
    case Summer: cout << "Лето"; break;
    case Autumn: cout << "Осень"; break;
    default: cout << "Ошибка: введено неверное число!"; break;
    }
    cout << endl;
}

void ex_enum_turnstile() {
    State currState = Locked;
    Event events[] = { Push, Coin, Push, Push, Coin, Push, Coin };
    int size = 7;
    for (int i = 0; i < size; i++) Turnstile(currState, events[i]);
}

void ex_enum_rps() {
    Gestures p1[] = { Rock, Paper, Scissors, Rock };
    Gestures p2[] = { Paper, Paper, Paper, Scissors };
    int rounds = 4;
    int score1 = 0, score2 = 0;
    for (int i = 0; i < rounds; i++) {
        int result = checkWinner(p1[i], p2[i]);
        cout << "Раунд " << i + 1 << ": ";
        if (result == 1) { cout << "Выиграл 1-й игрок\n"; score1++; }
        else if (result == -1) { cout << "Выиграл 2-й игрок\n"; score2++; }
        else { cout << "Ничья\n"; }
    }
    cout << "\nИтоговый счет — Игрок 1: " << score1 << " | Игрок 2: " << score2 << "\n";
}