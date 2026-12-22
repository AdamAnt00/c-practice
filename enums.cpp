#include <iostream>

using namespace std;

namespace {
enum class DayOfWeek { Mon = 1, Tue, Wed, Thu, Fri, Sat, Sun };
bool is_weekend(DayOfWeek d) { return d == DayOfWeek::Sat || d == DayOfWeek::Sun; }

enum Direction { Up, Down, Left, Right };
void move_pos(int& x, int& y, int& z, Direction dir) {
    if (dir == Up) y++;
    else if (dir == Down) y--;
    else if (dir == Left) x--;
    else if (dir == Right) x++;
}

enum Seasons { Winter = 1, Spring, Summer, Autumn };

enum State { Locked, Unlocked };
enum Event { Coin, Push };
void step_turnstile(State& state, Event ev) {
    if (state == Locked && ev == Coin) { state = Unlocked; cout << "Турникет открыт\n"; }
    else if (state == Unlocked && ev == Push) { state = Locked; cout << "Турникет закрыт\n"; }
    else cout << (state == Unlocked ? "Турникет открыт\n" : "Турникет закрыт\n");
}

enum Gestures { Rock, Scissors, Paper };
int check_winner(Gestures p1, Gestures p2) {
    static const int m[3][3] = {
        { 0,  1, -1},
        {-1,  0,  1},
        { 1, -1,  0}
    };
    return m[p1][p2];
}
} // namespace

void enums_weekend() {
    int d;
    cout << "Номер дня (1..7): ";
    cin >> d;
    cout << (is_weekend(static_cast<DayOfWeek>(d)) ? "True\n" : "False\n");
}

void enums_move() {
    int x = 0, y = 0, z = 0;
    move_pos(x, y, z, Up);
    move_pos(x, y, z, Right);
    cout << "x=" << x << " y=" << y << " z=" << z << '\n';
}

void enums_seasons() {
    int n;
    cout << "Сезон (1..4): ";
    cin >> n;
    switch (n) {
        case Winter: cout << "Зима\n"; break;
        case Spring: cout << "Весна\n"; break;
        case Summer: cout << "Лето\n"; break;
        case Autumn: cout << "Осень\n"; break;
        default: cout << "Ошибка\n"; break;
    }
}

void enums_turnstile() {
    State st = Locked;
    Event events[] = {Push, Coin, Push, Push, Coin, Push, Coin};
    for (Event ev : events) step_turnstile(st, ev);
}

void enums_rps() {
    Gestures p1[] = {Rock, Paper, Scissors, Rock};
    Gestures p2[] = {Paper, Paper, Paper, Scissors};
    int s1 = 0, s2 = 0;
    for (int i = 0; i < 4; i++) {
        int r = check_winner(p1[i], p2[i]);
        if (r == 1) { cout << "Раунд " << i + 1 << ": 1-й\n"; s1++; }
        else if (r == -1) { cout << "Раунд " << i + 1 << ": 2-й\n"; s2++; }
        else cout << "Раунд " << i + 1 << ": ничья\n";
    }
    cout << "Итог: " << s1 << " - " << s2 << '\n';
}