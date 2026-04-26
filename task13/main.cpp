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

    // Задача 13: unique
    // Видалити послідовні дублікати
    // Наприклад: [1, 1, 2, 2, 3, 1] -> [1, 2, 3, 1]
    void unique() {
        if (size == 0) return;
        int newSize = 1;
        for (int i = 1; i < size; i++) {
            if (data[i] != data[i - 1]) {
                data[newSize++] = data[i];
            }
        }
        size = newSize;
    }
};

int main() {
    int_vector v;
    v.push_back(1);
    v.push_back(1);
    v.push_back(2);
    v.push_back(2);
    v.push_back(3);
    v.push_back(1);

    cout << "Before unique: ";
    v.print();

    v.unique();

    cout << "After unique:  ";
    v.print();

    return 0;
}
