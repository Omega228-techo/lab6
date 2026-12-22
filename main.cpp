#include <iostream>
#include <cmath>
#include <limits>
#include <string>

using namespace std;

const int MAX_N = 50;

int input_int_range(const string& prompt, int min_val, int max_val) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail() || value < min_val || value > max_val) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Помилка! Введіть ціле число від " << min_val << " до " << max_val << "!" << endl;
        } else {
            return value;
        }
    }
}

double input_double(const string& prompt) {
    double value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Помилка! Введіть коректне дійсне число!" << endl;
        } else {
            return value;
        }
    }
}

void input_array(double arr[MAX_N], int& n) {
    n = input_int_range("Введіть розмір масиву N (від 2 до 50): ", 2, MAX_N);
    for (int i = 0; i < n; i++) {
        arr[i] = input_double("Елемент [" + to_string(i + 1) + "]: ");
    }
}

void output_array(const double arr[MAX_N], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Функція для Завдання 1 (Array40): пошук елемента масиву, найближчого до числа R
double find_closest_element(const double arr[MAX_N], int n, double r) {
    double closest = arr[0]; 
    double min_diff = fabs(arr[0] - r); 

    for (int i = 1; i < n; i++) {
        double current_diff = fabs(arr[i] - r);
        if (current_diff < min_diff) {
            min_diff = current_diff;
            closest = arr[i];
        }
    }
    return closest;
}

// Функція для Завдання 2 (Array58): заміна кожного елемента A_k на суму елементів від A_1 до A_k
void transform_prefix_sums(double arr[MAX_N], int n) {
    for (int i = 1; i < n; i++) {
        arr[i] = arr[i] + arr[i - 1];
    }
}

// Завдання 1 (без параметрів)
void task1() {
    cout << "\n--- Завдання 1 (Array40) ---" << endl;
    double array[MAX_N]; // Масив дійсних чисел
    int n;               
    double r;           

    // Введення масиву та числа R
    input_array(array, n);
    r = input_double("Введіть число R: ");

    // Виведення початкового масиву
    cout << "Початковий масив: ";
    output_array(array, n);

    // Пошук та виведення результату
    double result = find_closest_element(array, n, r);
    cout << "Елемент масиву, найбільш близький до " << r << ": " << result << endl;
}

// Завдання 2 (без параметрів)
void task2() {
    cout << "\n--- Завдання 2 (Array58) ---" << endl;
    double array[MAX_N]; // Масив дійсних чисел
    int n;               // Фактичний розмір масиву

    // Введення масиву
    input_array(array, n);

    // Виведення початкового масиву
    cout << "Заданий масив: ";
    output_array(array, n);

    // Перетворення масиву
    transform_prefix_sums(array, n);

    // Виведення зміненого масиву
    cout << "Змінений масив: ";
    output_array(array, n);
}

int main() {
    setlocale(LC_ALL, "");

    int choice;
    do {
        cout << "\n================ МЕНЮ ================" << endl;
        cout << "1 - Завдання 1 (Array40)" << endl;
        cout << "2 - Завдання 2 (Array58)" << endl;
        cout << "0 - Вихід з програми" << endl;
        choice = input_int_range("Оберіть дію: ", 0, 2);

        switch (choice) {
            case 1:
                task1();
                break;
            case 2:
                task2();
                break;
            case 0:
                cout << "Роботу програми завершено." << endl;
                break;
        }
    } while (choice != 0);

    return 0;
}
