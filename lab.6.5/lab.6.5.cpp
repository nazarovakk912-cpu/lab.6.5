#include <iostream>
#include <list>
#include <string>
#include <stdexcept> // Бібліотека для стандартних класів винятків (напр. out_of_range)

using namespace std;

// Шаблон цільового класу Stack (Стек)
template <typename T>
class Stack {
private:
    // Серверний клас: використовуємо стандартний двонаправлений список
    // для зберігання елементів стеку
    list<T> data;

public:
    // Додавання елемента на верхівку стеку
    void push(const T& value) {
        // У списку кінець виконуватиме роль "верхівки" стеку
        data.push_back(value);
    }

    // Видалення елемента з верхівки стеку
    void pop() {
        // Перевірка на виняткову ситуацію
        if (data.empty()) {
            // Генерація (викидання) винятку
            throw out_of_range("Спроба видалення (pop) з порожнього стеку!");
        }
        data.pop_back();
    }

    // Отримання значення верхнього елемента без його видалення
    T top() const {
        // Перевірка на виняткову ситуацію
        if (data.empty()) {
            throw out_of_range("Стек порожній, неможливо отримати верхній елемент (top)!");
        }
        return data.back();
    }

    // Перевірка, чи стек порожній
    bool empty() const {
        return data.empty();
    }

    // Отримання поточної кількості елементів
    size_t size() const {
        return data.size();
    }
};

int main() {
    // ====================================================
    // 1. Демонстрація інстанціювання для типу int
    // ====================================================
    cout << "--- Стек для типу int ---" << endl;
    try {
        Stack<int> intStack;
        intStack.push(10);
        intStack.push(20);
        cout << "Верхній елемент: " << intStack.top() << endl; // Має бути 20

        intStack.pop();
        cout << "Після pop верхній елемент: " << intStack.top() << endl; // Має бути 10

        intStack.pop(); // Стек стає порожнім

        // Спровокована помилка: видалення з порожнього стеку
        cout << "Намагаємося зробити ще один pop..." << endl;
        intStack.pop();
    }
    catch (const exception& e) {
        // Перехоплення та обробка винятку
        cerr << "Помилка (int): " << e.what() << endl;
    }
    cout << endl;

    // ====================================================
    // 2. Демонстрація інстанціювання для типу double
    // ====================================================
    cout << "--- Стек для типу double ---" << endl;
    try {
        Stack<double> doubleStack;
        doubleStack.push(3.14);
        doubleStack.push(2.71);

        cout << "Верхній елемент: " << doubleStack.top() << endl;

        doubleStack.pop();
        cout << "Після pop верхній елемент: " << doubleStack.top() << endl;
    }
    catch (const exception& e) {
        cerr << "Помилка (double): " << e.what() << endl;
    }
    cout << endl;

    // ====================================================
    // 3. Демонстрація інстанціювання для типу std::string
    // ====================================================
    cout << "--- Стек для типу string ---" << endl;
    try {
        Stack<string> stringStack;
        stringStack.push("Hello");
        stringStack.push("World");

        cout << "Верхній елемент: " << stringStack.top() << endl;

        // Очищаємо стек
        stringStack.pop();
        stringStack.pop();

        cout << stringStack.top() << endl;
    }
    catch (const exception& e) {
        // Перехоплення та обробка винятку
        cerr << "Помилка (string): " << e.what() << endl;
    }

    cout << endl;
    system("pause");
    return 0;
}