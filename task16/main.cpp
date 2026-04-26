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

// Задача 16: read_and_max
// Зчитати n чисел зі stdin у вектор і знайти максимум
int find_max(int_vector& v) {
    int maxVal = v.data[0];
    for (int i = 1; i < v.size; i++) {
        if (v.data[i] > maxVal) maxVal = v.data[i];
    }
    return maxVal;
}

int main() {
    int n;
    cout << "Enter count: ";
    cin >> n;

    int_vector v;
    cout << "Enter " << n << " numbers:" << endl;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }

    cout << "Max: " << find_max(v) << endl;

    return 0;
}
