#include <bits/stdc++.h>
using namespace std;

class QueueStack {
private:
    queue<int> q;

public:
    void push(int x) {
        q.push(x);
        int older = (int)q.size() - 1;
        for (int i = 0; i < older; i++) {
            q.push(q.front());
            q.pop();
        }
    }

    int pop() {
        if (isEmpty())
            return -1; // underflow
        int val = q.front();
        q.pop();
        return val;
    }

    int top() {
        if (isEmpty())
            return -1;
        return q.front();
    }

    bool isEmpty() { return q.empty(); }
};

int main() {
    QueueStack s;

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
