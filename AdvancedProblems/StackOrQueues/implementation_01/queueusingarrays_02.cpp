#include <bits/stdc++.h>
using namespace std;

class Queue {
private:
    int* array;
    int capacity;
    int frontIndex;
    int count;

public:
    Queue(int size = 1000) {
        capacity = size;
        array = new int[capacity];
        frontIndex = 0;
        count = 0;
    }

    void push(int x) {
        if (count == capacity)
            return;
        array[(frontIndex + count) % capacity] = x;
        count++;
    }

    int pop() {
        if (isEmpty())
            return -1;
        int val = array[frontIndex];
        frontIndex = (frontIndex + 1) % capacity;
        count--;
        return val;
    }

    int peek() {
        if (isEmpty())
            return -1;
        return array[frontIndex];
    }

    bool isEmpty() { return count == 0; }
};

int main() {
    Queue q;

    cout << boolalpha; // print true/false instead of 1/0

    cout << "Empty: " << q.isEmpty() << "\n"; // true

    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Peek: " << q.peek() << "\n";  // 10
    cout << "Popped: " << q.pop() << "\n"; // 10
    cout << "Peek: " << q.peek() << "\n";  // 20

    q.push(40);

    while (!q.isEmpty()) {
        cout << "Popped: " << q.pop() << "\n"; // 20, 30, 40
    }

    cout << "Pop on empty: " << q.pop() << "\n"; // -1

    return 0;
}
