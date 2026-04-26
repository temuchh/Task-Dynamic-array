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

    // Задача 3: is_empty
    // Повернути true, якщо вектор порожній
    bool is_empty() {
        return size == 0;
    }
};

int main() {
    int_vector v;

    cout << "Empty vector — is_empty: " << (v.is_empty() ? "true" : "false") << endl;

    v.push_back(42);
    cout << "After push_back(42) — is_empty: " << (v.is_empty() ? "true" : "false") << endl;

    return 0;
}
