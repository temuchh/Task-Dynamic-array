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
};

// Задача 18: concat
// Додати всі елементи з другого вектора в кінець першого
void concat(int_vector& dst, int_vector& src) {
    for (int i = 0; i < src.size; i++) {
        dst.push_back(src.data[i]);
    }
}

int main() {
    int_vector a, b;
    a.push_back(1);
    a.push_back(2);
    a.push_back(3);

    b.push_back(4);
    b.push_back(5);
    b.push_back(6);

    cout << "a: "; a.print();
    cout << "b: "; b.print();

    concat(a, b);

    cout << "After concat(a, b): ";
    a.print();

    return 0;
}
