#include <iostream>
#include <queue>
using namespace std;

class StackUsingOneQueue {
    queue<int> q;

public:
    void push(int x) {
        q.push(x);                 // 5
        int size = q.size();      // 5 10 => 5 10 5 => 10 5
                                 // 10 5 15 => 10 5 15 10 => 5 15 10 => 5 15 10 5 => 15 10 5

        // Rotate the queue except the new element
        for (int i = 0; i < size - 1; i++) {
            q.push(q.front());
            q.pop();
        }
    }

    void pop() {
        if (q.empty()) {
            cout << "Stack is empty\n";
            return;
        }
        q.pop();
    }

    int top() {
        if (q.empty()) {
            cout << "Stack is empty\n";
            return -1;
        }
        return q.front();
    }

    bool empty() {
        return q.empty();
    }
};

int main() {
    StackUsingOneQueue st;
    st.push(5);
    st.push(10);
    st.push(15);

    cout << "Top: " << st.top() << endl; // 15
    st.pop();
    cout << "Top after pop: " << st.top() << endl; // 10

    return 0;
}

