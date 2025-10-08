#include <iostream>
#include <queue>
#include <stack>
#include <vector>
using namespace std;

int countStudents(vector<int>& students, vector<int>& sandwiches) {
    queue<int> q;     // students queue
    stack<int> st;    // sandwiches stack

    // enqueue students
    for (int s : students) q.push(s);

    // push sandwiches in reverse order (so top = sandwiches[0])
    for (int i = sandwiches.size() - 1; i >= 0; i--) {
        st.push(sandwiches[i]);
    }

    int rotations = 0; // track unsuccessful rotations

    while (!q.empty() && !st.empty()) {
        if (q.front() == st.top()) {
            // student takes sandwich
            q.pop();
            st.pop();
            rotations = 0; // reset
        } else {
            // student goes to back
            int s = q.front();
            q.pop();
            q.push(s);
            rotations++;

            // if all students rotated once without success ? stop
            if (rotations == q.size()) break;
        }
    }

    return q.size(); // remaining students
}

int main() {
//    vector<int> students = {1, 1, 0, 0};
//    vector<int> sandwiches = {0, 1, 0, 1};
    
    vector<int> students = {1, 1, 1, 0, 0};
    vector<int> sandwiches = {0, 1, 0, 1, 0};
    
    cout << countStudents(students, sandwiches) << endl;  // Output: 0
    return 0;
}

