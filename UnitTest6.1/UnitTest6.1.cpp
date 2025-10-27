#include <iostream>
#include <cassert>   // для assert()
using namespace std;

// --- Функції з твоєї лабораторної ---
void countAndSumByCriterion(const int arr[], int n, int& count, int& sum) {
    count = 0;
    sum = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0 && i % 7 != 0) {
            count++;
            sum += arr[i];
        }
    }
}

void replaceByCriterion(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0 && i % 7 != 0) {
            arr[i] = 0;
        }
    }
}

// --- Тестові функції ---
void test_countAndSumByCriterion() {
    int arr[10] = { 4, 7, 12, 15, 18, 9, 20, 22, 3, 8 };
    int count, sum;



    countAndSumByCriterion(arr, 10, count, sum);

    assert(count == 4);
    assert(sum == 58);

    cout << "[OK] test_countAndSumByCriterion passed!\n";
}

void test_replaceByCriterion() {
    int arr[10] = { 4, 7, 12, 15, 18, 9, 20, 22, 3, 8 };

    replaceByCriterion(arr, 10);

    int expected[10] = { 4, 7, 0, 15, 0, 9, 0, 22, 3, 0 };

    for (int i = 0; i < 10; i++) {
        assert(arr[i] == expected[i]);
    }

    cout << "[OK] test_replaceByCriterion passed!\n";
}

// --- Головна функція тестування ---
int main() {
    test_countAndSumByCriterion();
    test_replaceByCriterion();

    cout << "\nAll tests passed successfully!\n";
    return 0;
}
