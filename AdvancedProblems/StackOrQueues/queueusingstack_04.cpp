#include <bits/stdc++.h>
using namespace std;

class StackQueue {
private:
    stack<int> in;
    stack<int> out;

    // Refill out from in, only when out is empty
    void shift() {
        if (!out.empty())
            return;
        while (!in.empty()) {
            out.push(in.top());
            in.pop();
        }
    }

public:
    void push(int x) { in.push(x); }

    int pop() {
        if (isEmpty())
            return -1; // underflow
        shift();
        int val = out.top();
        out.pop();
        return val;
    }

    int peek() {
        if (isEmpty())
            return -1;
        shift();
        return out.top();
    }

    bool isEmpty() { return in.empty() && out.empty(); }
};

int main() {
    StackQueue q;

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
