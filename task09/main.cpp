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

    void print_info() {
        cout << "size=" << size << " capacity=" << capacity << endl;
    }

    // Задача 9: reserve
    // Гарантувати, що capacity >= n. Якщо вже достатньо — нічого не робити
    void reserve(int n) {
        if (n > capacity) {
            int* newData = new int[n];
            for (int i = 0; i < size; i++) newData[i] = data[i];
            delete[] data;
            data = newData;
            capacity = n;
        }
    }
};

int main() {
    int_vector v;
    v.push_back(1);
    v.push_back(2);

    cout << "Before reserve(20): ";
    v.print_info();

    v.reserve(20);

    cout << "After reserve(20):  ";
    v.print_info();

    v.reserve(5);
    cout << "After reserve(5):   ";
    v.print_info();

    return 0;
}
