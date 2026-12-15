#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};

class LinkedListQueue {
private:
    Node* head; // front of the queue
    Node* tail; // rear of the queue

public:
    LinkedListQueue() {
        head = nullptr;
        tail = nullptr;
    }

    void push(int x) {
        Node* node = new Node(x);
        if (isEmpty()) {
            head = tail = node;
            return;
        }
        tail->next = node;
        tail = node;
    }

    int pop() {
        if (isEmpty())
            return -1; // underflow
        Node* temp = head;
        int val = temp->data;
        head = head->next;
        if (head == nullptr)
            tail = nullptr; // removed the last element
        delete temp;
        return val;
    }

    int peek() {
        if (isEmpty())
            return -1;
        return head->data;
    }

    bool isEmpty() { return head == nullptr; }
};

int main() {
    LinkedListQueue q;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Peek: " << q.peek() << "\n";  // 10
    cout << "Popped: " << q.pop() << "\n"; // 10

    q.push(40);

    while (!q.isEmpty()) {
        cout << "Popped: " << q.pop() << "\n"; // 20, 30, 40
    }

    cout << "Pop on empty: " << q.pop() << "\n"; // -1

    return 0;
}
