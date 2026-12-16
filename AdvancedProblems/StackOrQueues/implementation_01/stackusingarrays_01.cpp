#include <bits/stdc++.h>
using namespace std;

class Stack {
private:
    int* array;
    int capacity;
    int topIndex;

public:
    Stack(int size = 1000) {
        capacity = size;
        array = new int[capacity];
        topIndex = -1;
    }

    void push(int x) {
        if (isFull())
            return; // overflow
        array[++topIndex] = x;
    }

    int pop() {
        if (isEmpty())
            return -1; // underflow
        return array[topIndex--];
    }

    int top() {
        if (isEmpty())
            return -1;
        return array[topIndex];
    }

    bool isEmpty() { return topIndex == -1; }

    bool isFull() { return topIndex == capacity - 1; }
};

int main() {
    Stack s(3);

    cout << boolalpha; // print true/false instead of 1/0

    cout << "Empty: " << s.isEmpty() << "\n"; // true

    s.push(10);
    s.push(20);
    s.push(30);
    cout << "Full: " << s.isFull() << "\n"; // true

    s.push(40);                         // ignored, stack is full
    cout << "Top: " << s.top() << "\n"; // 30

    cout << "Popped: " << s.pop() << "\n"; // 30
    cout << "Top: " << s.top() << "\n";    // 20

    while (!s.isEmpty()) {
        cout << "Popped: " << s.pop() << "\n"; // 20, then 10
    }

    cout << "Pop on empty: " << s.pop() << "\n"; // -1

    return 0;
}
