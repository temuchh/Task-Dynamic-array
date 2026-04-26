#include <iostream>
using namespace std;

struct int_vector {
    int* data;
    int size;
    int capacity;

    int_vector() {
        capacity = 4;
        size = 0;
        data = new int[capacity];
    }

    ~int_vector() {
        delete[] data;
    }

    void push_back(int value) {
        if (size == capacity) {
            capacity *= 2;
            int* newData = new int[capacity];
            for (int i = 0; i < size; i++) newData[i] = data[i];
            delete[] data;
            data = newData;
        }
        data[size++] = value;
    }
};

// Задача 17: read_until_zero
// Зчитувати числа зі stdin до 0, зберегти у вектор і вивести у зворотному порядку
int main() {
    int_vector v;
    int x;

    cout << "Enter numbers (0 to stop):" << endl;
    while (cin >> x && x != 0) {
        v.push_back(x);
    }

    cout << "Reversed:" << endl;
    for (int i = v.size - 1; i >= 0; i--) {
        cout << v.data[i];
        if (i > 0) cout << " ";
    }
    cout << endl;

    return 0;
}
