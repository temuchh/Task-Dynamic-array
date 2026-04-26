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

// Задача 19: equals
// Порівняти два вектори. Повернути true, якщо вони мають однаковий вміст
bool equals(int_vector& a, int_vector& b) {
    if (a.size != b.size) return false;
    for (int i = 0; i < a.size; i++) {
        if (a.data[i] != b.data[i]) return false;
    }
    return true;
}

int main() {
    int_vector a, b, c;
    a.push_back(1); a.push_back(2); a.push_back(3);
    b.push_back(1); b.push_back(2); b.push_back(3);
    c.push_back(1); c.push_back(2); c.push_back(9);

    cout << "a == b: " << (equals(a, b) ? "true" : "false") << endl;
    cout << "a == c: " << (equals(a, c) ? "true" : "false") << endl;

    return 0;
}
