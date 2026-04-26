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

    // Задача 10: find
    // Знайти перше входження значення. Повернути індекс або -1, якщо не знайдено
    int find(int value) {
        for (int i = 0; i < size; i++) {
            if (data[i] == value) return i;
        }
        return -1;
    }
};

int main() {
    int_vector v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(20);

    cout << "find(20): " << v.find(20) << endl;
    cout << "find(99): " << v.find(99) << endl;

    return 0;
}
