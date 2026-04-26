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

    // Задача 20: remove_all
    // Видалити всі входження заданого значення з вектора
    void remove_all(int value) {
        int newSize = 0;
        for (int i = 0; i < size; i++) {
            if (data[i] != value) {
                data[newSize++] = data[i];
            }
        }
        size = newSize;
    }
};

int main() {
    int_vector v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(2);
    v.push_back(4);
    v.push_back(2);

    cout << "Before remove_all(2): ";
    v.print();

    v.remove_all(2);

    cout << "After remove_all(2):  ";
    v.print();

    return 0;
}
