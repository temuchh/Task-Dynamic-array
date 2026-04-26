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

    void print() {
        cout << "[";
        for (int i = 0; i < size; i++) {
            cout << data[i];
            if (i < size - 1) cout << ", ";
        }
        cout << "]" << endl;
    }

    // Задача 1: pop_back
    // Видалити останній елемент вектора
    void pop_back() {
        if (size > 0) {
            size--;
        }
    }
};

int main() {
    int_vector v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    cout << "Before pop_back: ";
    v.print();

    v.pop_back();

    cout << "After pop_back:  ";
    v.print();

    return 0;
}
