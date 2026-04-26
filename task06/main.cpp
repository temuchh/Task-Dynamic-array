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

    // Задача 6: insert
    // Вставити значення на позицію index, зсунувши решту елементів вправо
    void insert(int index, int value) {
        if (size == capacity) {
            capacity *= 2;
            int* newData = new int[capacity];
            for (int i = 0; i < size; i++) newData[i] = data[i];
            delete[] data;
            data = newData;
        }
        for (int i = size; i > index; i--) {
            data[i] = data[i - 1];
        }
        data[index] = value;
        size++;
    }
};

int main() {
    int_vector v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(4);
    v.push_back(5);

    cout << "Before insert: ";
    v.print();

    v.insert(2, 3);

    cout << "After insert(2, 3): ";
    v.print();

    return 0;
}
