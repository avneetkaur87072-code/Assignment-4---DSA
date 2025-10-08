#include <iostream>
#include <queue>
#include <stack>
using namespace std;

bool checkSorted(queue<int> &q) {
    stack<int> st;
    int expected = 1;
    int n = q.size();

    while (!q.empty()) {
        int front = q.front();
        q.pop();

        if (front == expected) {
            // send directly to output
            expected++;
        }
        else {
            if (!st.empty() && st.top() < front) {
                // stack should not break order
                return false;
            }
            st.push(front);
        }
        // pop from stack if matches expected
        while (!st.empty() && st.top() == expected) {
            st.pop();
            expected++;
        }
    }
    
    return (expected - 1 == n);
}

int main() {
    queue<int> q;
//    q.push(5);
//    q.push(1);
//    q.push(2);
//    q.push(3);
//    q.push(4);

    q.push(2);
    q.push(3);
    q.push(1);
    if (checkSorted(q))
        cout << "Yes\n";
    else
        cout << "No\n";

    return 0;
}

