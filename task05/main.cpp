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

    // Задача 5: back
    // Повернути посилання на останній елемент
    int& back() {
        return data[size - 1];
    }
};

int main() {
    int_vector v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    cout << "Back element: " << v.back() << endl;

    v.back() = 99;
    cout << "After back() = 99, back: " << v.back() << endl;

    return 0;
}
