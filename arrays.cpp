#include <iostream>

using namespace std;

namespace {
int scalar_prod(const int a[], int n1, const int b[], int n2) {
    if (n1 != n2) {
        cout << "Массивы разной длины\n";
        return 0;
    }
    int res = 0;
    for (int i = 0; i < n1; i++) res += a[i] * b[i];
    return res;
}

void print_transposed(const int arr[], int width, int height) {
    for (int j = 0; j < height; j++) {
        for (int i = 0; i < width; i++) cout << arr[i * height + j] << ' ';
        cout << '\n';
    }
}
} // namespace

void arrays_basics() {
    int n;
    cout << "Размер массива (до 100): ";
    cin >> n;
    if (n < 1 || n > 100) return;

    int arr[100];
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << "Обратный порядок: ";
    for (int i = n - 1; i >= 0; i--) cout << arr[i] << ' ';
    cout << '\n';
}

void arrays_scalar() {
    int a[3] = {1, 2, 3};
    int b[3] = {4, 5, 6};
    cout << "Скалярное произведение: " << scalar_prod(a, 3, b, 3) << '\n';
}

void arrays_transpose() {
    int matr[6] = {1, 2, 3, 4, 5, 6};
    print_transposed(matr, 2, 3);
}

void arrays_conv1d() {
    const int N = 7, M = 3;
    int arr[N] = {1, 3, -2, 1, 5, 6, 2};
    int filter[M] = {-1, 0, 1};
    for (int i = 0; i < N - M + 1; i++) {
        int s = 0;
        for (int j = 0; j < M; j++) s += filter[j] * arr[i + j];
        cout << s << ' ';
    }
    cout << '\n';
}

void arrays_conv2d() {
    const int H = 5, W = 5, Hk = 2, Wk = 2;
    int arr[H][W] = {
        {1, 2, 3, 4, 5}, {6, 7, 8, 9, 1}, {2, 3, 4, 5, 6},
        {7, 8, 9, 1, 2}, {3, 4, 5, 6, 7}
    };
    int filter[Hk][Wk] = {{-1, 1}, {-1, 1}};
    for (int i = 0; i < H - Hk + 1; i++) {
        for (int j = 0; j < W - Wk + 1; j++) {
            int s = 0;
            for (int ki = 0; ki < Hk; ki++)
                for (int kj = 0; kj < Wk; kj++)
                    s += filter[ki][kj] * arr[i + ki][j + kj];
            cout << s << ' ';
        }
        cout << '\n';
    }
}

void arrays_pooling() {
    const int H = 5, W = 5, Hk = 2, Wk = 2;
    int arr[H][W] = {
        {1, 2, 3, 4, 5}, {6, 7, 8, 9, 1}, {2, 3, 4, 5, 6},
        {7, 8, 9, 1, 2}, {3, 4, 5, 6, 7}
    };
    cout << "Max pool:\n";
    for (int i = 0; i < H - Hk + 1; i++) {
        for (int j = 0; j < W - Wk + 1; j++) {
            int mx = arr[i][j];
            for (int ki = 0; ki < Hk; ki++)
                for (int kj = 0; kj < Wk; kj++)
                    if (arr[i + ki][j + kj] > mx) mx = arr[i + ki][j + kj];
            cout << mx << ' ';
        }
        cout << '\n';
    }
}