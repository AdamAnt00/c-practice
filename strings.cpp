#include <iostream>
#include <string>
#include <sstream>

using namespace std;

void strings_lengths() {
    cin.ignore();
    string s;
    cout << "Вводите строки (пустая строка — стоп):\n";
    while (getline(cin, s) && !s.empty()) {
        cout << s.length() << '\n';
    }
}

void strings_word_len() {
    int len;
    cout << "Введите длину слова: ";
    cin >> len;
    cin.ignore();
    string line, word;
    cout << "Введите строку: ";
    getline(cin, line);
    istringstream iss(line);
    int cnt = 0;
    while (iss >> word) {
        if (static_cast<int>(word.length()) == len) cnt++;
    }
    cout << "Совпадений: " << cnt << '\n';
}

void strings_compare() {
    string s1, s2;
    cout << "Введите два слова: ";
    cin >> s1 >> s2;
    if (s1 == s2) cout << "Одинаковые\n";
    else if (s1 < s2) cout << s1 << " идет раньше " << s2 << '\n';
    else cout << s2 << " идет раньше " << s1 << '\n';
}

void strings_sort3() {
    string a, b, c;
    cout << "Введите 3 слова: ";
    cin >> a >> b >> c;
    if (a > b) swap(a, b);
    if (a > c) swap(a, c);
    if (b > c) swap(b, c);
    cout << a << ' ' << b << ' ' << c << '\n';
}

void strings_unique() {
    cin.ignore();
    string text;
    cout << "Введите строку: ";
    getline(cin, text);
    int cnt = 0;
    for (size_t i = 0; i < text.size(); i++) {
        if (text[i] == ' ') continue;
        bool seen = false;
        for (size_t j = 0; j < i; j++) {
            if (text[i] == text[j]) { seen = true; break; }
        }
        if (!seen) cnt++;
    }
    cout << "Уникальных символов: " << cnt << '\n';
}