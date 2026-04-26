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

    // Задача 8: shrink_to_fit
    // Зменшити capacity до size, щоб не витрачати зайву пам'ять
    void shrink_to_fit() {
        if (capacity > size) {
            int* newData = new int[size];
            for (int i = 0; i < size; i++) newData[i] = data[i];
            delete[] data;
            data = newData;
            capacity = size;
        }
    }
};

int main() {
    int_vector v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);

    cout << "Before shrink_to_fit: ";
    v.print_info();

    v.shrink_to_fit();

    cout << "After shrink_to_fit:  ";
    v.print_info();

    return 0;
}
