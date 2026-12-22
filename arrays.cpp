#include <iostream>
#include <clocale>
#include <utility>

namespace {
    const int HEIGHT{ 2 };
    const int WIDTH{ 3 };
    const int SIZE{ 100 };

    int scalar(const int arr1[], const int& size1, const int arr2[], const int& size2) {
        if (size1 != size2) {
            std::cout << "Массивы долны быть одинаковой длины" << std::endl;
        }
        int result{ 0 };
        for (int i{ 0 }; i < size1; i++) result += arr1[i] * arr2[i];
        return result;
    }

    void trans(const int arr[], int width, int height) {
        for (int j{ 0 }; j < height; j++) {
            for (int i{ 0 }; i < width; i++) std::cout << arr[i * height + j] << ' ';
            std::cout << '\n';
        }
    }
} // namespace

void ex_arrays_demo() {
    int array[SIZE]{ 1, 2, 3, 4, 5 };
    int array2[SIZE]{ 0 };
    for (int i = 0; i < 5; i++) {
        std::cout << "Введите элемент массива: ";
        std::cin >> array2[i];
    }
    std::cout << "Элементы массива: ";
    for (int i = 0; i < 5; i++) std::cout << array2[i] << " ";
    std::cout << std::endl;
    (void)array;
}

void ex_scalar() {
    const int n1{ 3 };
    const int n2{ 3 };
    int a[n1]{ 1, 2, 3 };
    int b[n2]{ 4, 5, 6 };
    int ans = scalar(a, n1, b, n2);
    std::cout << ans << '\n';
}

void ex_transpose() {
    int width = 2;
    int height = 3;
    int matr[] = { 1, 2, 3, 4, 5, 6 };
    trans(matr, width, height);
}

void ex_conv1d() {
    const int N{ 7 };
    const int M{ 3 };
    int arr[N]{ 1, 3, -2, 1, 5, 6, 2 };
    int filter[M] = { -1, 0, 1 };
    int res[N - M + 1];
    for (int i{ 0 }; i < N - M + 1; i++) {
        res[i] = 0;
        for (int j{ 0 }; j < M; j++) res[i] += filter[j] * arr[i + j];
        std::cout << res[i] << ' ';
    }
    std::cout << '\n';
}

void ex_conv2d() {
    const int W{ 5 }, H{ 5 }, Wk{ 2 }, Hk{ 2 };
    int arr[H][W]{
        {1, 2, 3, 4, 5}, {6, 7, 8, 9, 1}, {2, 3, 4, 5, 6},
        {7, 8, 9, 1, 2}, {3, 4, 5, 6, 7}
    };
    int filter[Hk][Wk]{ {-1, 1}, {-1, 1} };
    int res[H - Hk + 1][W - Wk + 1];
    for (int i{ 0 }; i < H - Hk + 1; i++) {
        for (int j{ 0 }; j < W - Wk + 1; j++) {
            res[i][j] = 0;
            for (int ki{ 0 }; ki < Hk; ki++)
                for (int kj{ 0 }; kj < Wk; kj++)
                    res[i][j] += filter[ki][kj] * arr[i + ki][j + kj];
            std::cout << res[i][j] << ' ';
        }
        std::cout << '\n';
    }
}

void ex_pooling() {
    const int W{ 5 }, H{ 5 }, Wk{ 2 }, Hk{ 2 };
    int arr[H][W]{
        {1, 2, 3, 4, 5}, {6, 7, 8, 9, 1}, {2, 3, 4, 5, 6},
        {7, 8, 9, 1, 2}, {3, 4, 5, 6, 7}
    };
    int max_pool[H - Hk + 1][W - Wk + 1];
    double avg_pool[H - Hk + 1][W - Wk + 1];
    for (int i{ 0 }; i < H - Hk + 1; i++) {
        for (int j{ 0 }; j < W - Wk + 1; j++) {
            max_pool[i][j] = arr[i][j];
            for (int ki{ 0 }; ki < Hk; ki++)
                for (int kj{ 0 }; kj < Wk; kj++)
                    if (arr[i + ki][j + kj] > max_pool[i][j]) max_pool[i][j] = arr[i + ki][j + kj];
            std::cout << max_pool[i][j] << ' ';
        }
        std::cout << '\n';
    }
    for (int i{ 0 }; i < H - Hk + 1; i++) {
        for (int j{ 0 }; j < W - Wk + 1; j++) {
            double sum{ 0 };
            for (int ki{ 0 }; ki < Hk; ki++)
                for (int kj{ 0 }; kj < Wk; kj++) sum += arr[i + ki][j + kj];
            avg_pool[i][j] = sum / (Hk * Wk);
            std::cout << avg_pool[i][j] << ' ';
        }
        std::cout << '\n';
    }
}