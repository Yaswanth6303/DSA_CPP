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

class LinkedListStack {
private:
    Node* head; // top of the stack

public:
    LinkedListStack() { head = nullptr; }

    void push(int x) {
        Node* node = new Node(x);
        node->next = head;
        head = node;
    }

    int pop() {
        if (isEmpty())
            return -1; // underflow
        Node* temp = head;
        int val = temp->data;
        head = head->next;
        delete temp;
        return val;
    }

    int top() {
        if (isEmpty())
            return -1;
        return head->data;
    }

    bool isEmpty() { return head == nullptr; }
};

int main() {
    LinkedListStack s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top: " << s.top() << "\n";    // 30
    cout << "Popped: " << s.pop() << "\n"; // 30

    s.push(40);

    while (!s.isEmpty()) {
        cout << "Popped: " << s.pop() << "\n"; // 40, 20, 10
    }

    cout << "Pop on empty: " << s.pop() << "\n"; // -1

    return 0;
}
