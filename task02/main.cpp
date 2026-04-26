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
        cout << "size=" << size << " capacity=" << capacity << " [";
        for (int i = 0; i < size; i++) {
            cout << data[i];
            if (i < size - 1) cout << ", ";
        }
        cout << "]" << endl;
    }

    // Задача 2: clear
    // Очистити вектор (size = 0), але не звільняти пам'ять
    void clear() {
        size = 0;
    }
};

int main() {
    int_vector v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);

    cout << "Before clear: ";
    v.print();

    v.clear();

    cout << "After clear:  ";
    v.print();

    return 0;
}
