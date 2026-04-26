#include <iostream>
using namespace std;

struct char_vector {
    char* data;
    int size;
    int capacity;

    char_vector() {
        capacity = 8;
        size = 0;
        data = new char[capacity];
    }

    ~char_vector() {
        delete[] data;
    }

    void push_back(char c) {
        if (size == capacity) {
            capacity *= 2;
            char* newData = new char[capacity];
            for (int i = 0; i < size; i++) newData[i] = data[i];
            delete[] data;
            data = newData;
        }
        data[size++] = c;
    }

    // Задача 15: print_string
    // Вивести вміст як рядок
    void print_string() {
        for (int i = 0; i < size; i++) {
            cout << data[i];
        }
        cout << endl;
    }
};

int main() {
    char_vector cv;
    const char* word = "Hello, World!";
    for (int i = 0; word[i] != '\0'; i++) {
        cv.push_back(word[i]);
    }

    cout << "String: ";
    cv.print_string();
    cout << "Size: " << cv.size << endl;

    return 0;
}
