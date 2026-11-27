// Лабораторна робота №6. Завдання 3 - меню для багаторазового вибору завдань 1-2
// Варіант 10: Завдання 1 - Array9, Завдання 2 - Array76
#include <iostream>
#include <string>
#include <limits>
#include <cstdlib>
using namespace std;

const int N = 50; // максимальний розмір масиву

// ---------- Допоміжні функції введення ----------
void clear_input();                          // скинути помилку cin і очистити буфер
int  input_int(const string& prompt);        // коректне ціле число
int  input_size(const string& prompt);       // коректний розмір масиву 2..N
double input_double(const string& prompt);   // коректне дійсне число

// ---------- Завдання 1 (Array9) ----------
void input_array_int(int arr[N], int &n);                 // введення цілочисельного масиву
void output_array_int(const int arr[N], const int n);     // виведення масиву в рядок
int  show_multiples_10(const int arr[N], const int n);    // виведення і підрахунок кратних 10
void task_array9();                                       // завдання 1 цілком

// ---------- Завдання 2 (Array76) ----------
void input_array_real(double arr[N], int &n);             // введення дійсного масиву
void output_array_real(const double arr[N], const int n); // виведення масиву в рядок
int  zero_local_max(double arr[N], const int n);          // обнулення локальних максимумів
void task_array76();                                      // завдання 2 цілком

// ---------- Головна функція: багаторазовий вибір завдання ----------
int main()
{
    int menu; // номер завдання
    do
    {
        cout << endl << "Меню: 1 - завдання 1 (Array9), 2 - завдання 2 (Array76), -1 - вихід" << endl;
        menu = input_int("Ваш вибір: "); // коректне введення цілого
        switch (menu)
        {
        case 1: task_array9(); break;                     // завдання 1
        case 2: task_array76(); break;                    // завдання 2
        case -1: cout << "Exit ..." << endl; break;       // вихід
        default: cout << "Wrong task!" << endl;           // інший номер - повторити
        }
    } while (menu != -1); // поки не -1
    return 0;
}

// ---------- Допоміжні функції введення: визначення ----------
// Скидає прапорець помилки cin і видаляє некоректні символи з буфера
void clear_input()
{
    if (cin.eof()) { cout << endl << "Введення завершено." << endl; exit(0); } // кінець введення
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// Вводить коректне ціле число (повторює запит, поки введення не буде коректним)
int input_int(const string& prompt)
{
    int value;
    while (true)
    {
        cout << prompt;
        cin >> value;
        if (cin.fail())
        {
            clear_input();
            cout << "Помилка! Будь ласка, введіть ціле число!" << endl;
        }
        else
            return value;
    }
}

// Вводить розмір масиву: ціле число в межах 2..N
int input_size(const string& prompt)
{
    int value;
    while (true)
    {
        cout << prompt;
        cin >> value;
        if (cin.fail() || value < 2 || value > N)
        {
            clear_input();
            cout << "Помилка! Розмір має бути цілим числом від 2 до " << N << "!" << endl;
        }
        else
            return value;
    }
}

// Вводить коректне дійсне число (дробова частина - через крапку)
double input_double(const string& prompt)
{
    double value;
    while (true)
    {
        cout << prompt;
        cin >> value;
        if (cin.fail())
        {
            clear_input();
            cout << "Помилка! Будь ласка, введіть число!" << endl;
        }
        else
            return value;
    }
}

// ---------- Завдання 1 (Array9): визначення ----------
// Введення розміру масиву та його елементів
void input_array_int(int arr[N], int &n)
{
    n = input_size("Count of elements (2.." + to_string(N) + "): ");
    for (int i = 0; i < n; i++)
        arr[i] = input_int("Element " + to_string(i + 1) + ": ");
}

// Виведення всього масиву в рядок в порядку зростання індексів
void output_array_int(const int arr[N], const int n)
{
    cout << "Array elements: " << endl;
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

// Виведення чисел, кратних 10, в порядку зменшення індексів; повертає їх кількість K
// (число 0 теж кратне 10)
int show_multiples_10(const int arr[N], const int n)
{
    int count = 0; // кількість кратних 10
    cout << "Multiples of 10 (in decreasing index order): " << endl;
    for (int i = n - 1; i >= 0; i--) // в зворотному порядку
        if (arr[i] % 10 == 0)
        {
            cout << arr[i] << " ";
            count++;
        }
    cout << endl;
    return count;
}

// Array9. Дан цілочисельний масив розміру N. Вивести всі числа, кратні 10,
// в порядку зменшення їх індексів, а також їх кількість K.
void task_array9()
{
    int array[N]; // масив
    int n, K;     // кількість елементів, кількість кратних 10

    cout << "Завдання 1 (Array9)." << endl;
    input_array_int(array, n);   // введення
    output_array_int(array, n);  // виведення масиву
    K = show_multiples_10(array, n); // обробка і виведення
    cout << "Count K = " << K << endl;
}

// ---------- Завдання 2 (Array76): визначення ----------
// Введення розміру масиву та його елементів
void input_array_real(double arr[N], int &n)
{
    n = input_size("Count of elements (2.." + to_string(N) + "): ");
    for (int i = 0; i < n; i++)
        arr[i] = input_double("Element " + to_string(i + 1) + ": ");
}

// Виведення всього масиву в рядок в порядку зростання індексів
void output_array_real(const double arr[N], const int n)
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

// Обнулення всіх локальних максимумів (елемент більший за своїх сусідів;
// крайні елементи мають одного сусіда). Допоміжні масиви не використовуються.
// Щоб обнулення попереднього елемента не вплинуло на перевірку поточного,
// початкове значення попереднього елемента зберігається в змінній prev.
// Повертає кількість обнулених елементів.
int zero_local_max(double arr[N], const int n)
{
    int count = 0;     // кількість локальних максимумів
    double prev = 0;   // початкове значення попереднього елемента
    for (int i = 0; i < n; i++)
    {
        double cur = arr[i]; // початкове значення поточного елемента
        bool more_than_left  = (i == 0)     || (cur > prev);       // більший за лівого (або його немає)
        bool more_than_right = (i == n - 1) || (cur > arr[i + 1]); // більший за правого (або його немає)
        if (more_than_left && more_than_right)
        {
            arr[i] = 0; // обнулення локального максимуму
            count++;
        }
        prev = cur;
    }
    return count;
}

// Array76. Дан масив розміру N. Обнулити всі його локальні максимуми.
void task_array76()
{
    double array[N]; // масив
    int n, K;        // кількість елементів, кількість локальних максимумів

    cout << "Завдання 2 (Array76)." << endl;
    input_array_real(array, n);                 // введення
    cout << "Original array: " << endl;
    output_array_real(array, n);                // вихідний масив
    K = zero_local_max(array, n);               // перетворення
    cout << "Modified array (local maxima = 0): " << endl;
    output_array_real(array, n);                // змінений масив
    cout << "Local maxima count: " << K << endl;
}
