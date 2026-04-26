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

    // Задача 11: count
    // Порахувати, скільки разів значення зустрічається у векторі
    int count(int value) {
        int cnt = 0;
        for (int i = 0; i < size; i++) {
            if (data[i] == value) cnt++;
        }
        return cnt;
    }
};

int main() {
    int_vector v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(2);
    v.push_back(3);
    v.push_back(2);

    cout << "count(2): " << v.count(2) << endl;
    cout << "count(5): " << v.count(5) << endl;

    return 0;
}
