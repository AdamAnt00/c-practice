#include <iostream>
#include <string>
#include <cstring>
#include <clocale>
#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

namespace {
    void compare_v1(string s1, string s2) {
        if (s1 == s2) cout << "Слова одинаковые";
        else if (s1.length() > s2.length()) cout << "Слово " << s1 << " больше чем " << s2;
        else if (s1.length() < s2.length()) cout << "Слово " << s2 << " больше чем " << s1;
        else if (s1 < s2) cout << "Слово " << s1 << " идет раньше по алфавиту чем " << s2;
        else if (s1 > s2) cout << "Слово" << s2 << "идет раньше по алфавиту чем" << s1;
        cout << endl;
    }

    void compare_v2(string& s1, string& s2) {
        string temp;
        if (s1 == s2) cout << "Слова одинаковые";
        else if (s1.length() > s2.length()) { temp = s1; s1 = s2; s2 = temp; }
        else if (s1.length() < s2.length()) {}
        else {
            for (size_t i = 0; i < s1.length(); i++) {
                if (s1[i] < s2[i]) break;
                else if (s1[i] > s2[i]) { temp = s1; s1 = s2; s2 = temp; break; }
            }
        }
    }

    void compare_strcmp(string& s1, string& s2) {
        string temp;
        int result = strcmp(s1.c_str(), s2.c_str());
        if (result == 0) cout << "Слова одинаковые" << endl;
        else if (result < 0) {}
        else { temp = s1; s1 = s2; s2 = temp; }
    }

    int unic(string& s) {
        int count = 0;
        for (size_t i = 0; i < s.length(); i++) {
            if (s[i] == ' ') continue;
            size_t j;
            for (j = 0; j < i; j++) if (s[i] == s[j]) break;
            if (j == i) count++;
        }
        return count;
    }
} // namespace

void ex_str_len() {
    string s;
    while (getline(cin, s) && !s.empty()) cout << s.length() << endl;
}

void ex_str_words() {
    int Length;
    cout << "Введите  длину слова: ";
    cin >> Length;
    string word;
    int count = 0;
    cout << "Введите текст:\n";
    while (cin >> word) if (static_cast<int>(word.length()) == Length) count++;
    cout << "Количество слов длиной " << Length << ": " << count << endl;
}

void ex_str_compare1() {
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif
    string s1, s2;
    cout << "1-ая строка: " << endl; cin >> s1;
    cout << "2-ая строка:" << endl; cin >> s2;
    compare_v1(s1, s2);
}

void ex_str_sort3_1() {
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif
    string s1, s2, s3;
    cout << "Напишите 3 слова: " << endl;
    cin >> s1 >> s2 >> s3;
    compare_v2(s1, s2); compare_v2(s1, s3); compare_v2(s2, s3);
    cout << "Отсортированные слова: " << s1 << " " << s2 << " " << s3 << endl;
}

void ex_str_sort3_2() {
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif
    string a, b, c;
    cout << "Введите три слова: ";
    cin >> a >> b >> c;
    compare_strcmp(a, b); compare_strcmp(a, c); compare_strcmp(b, c);
    cout << "\nОтсортированные слова: " << a << " " << b << " " << c << endl;
}

void ex_str_unic() {
    string text;
    cout << "Введите строку:";
    getline(cin >> ws, text);
    cout << "Количетво уникальных символов: " << unic(text) << endl;
}