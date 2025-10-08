#include <iostream>
#include <queue>
using namespace std;

// Function to find index of minimum element in unsorted part
int minIndex(queue<int> &q, int sortedIndex) {
    int min_index = -1;
    int min_val = INT_MAX;
    int n = q.size();

    for (int i = 0; i < n; i++) {
        int curr = q.front();
        q.pop();

        // Only check the unsorted part
        if (curr <= min_val && i <= sortedIndex) {
            min_index = i;
            min_val = curr;
        }
        q.push(curr);
    }
    return min_index;
}

// Function to move minimum element to the rear
void insertMinToRear(queue<int> &q, int min_index) {
    int min_val;
    int n = q.size();

    for (int i = 0; i < n; i++) {
        int curr = q.front();
        q.pop();

        if (i == min_index) {
            min_val = curr; // store min
        } else {
            q.push(curr);   // keep other elements
        }
    }
    // push minimum to rear
    q.push(min_val);
}

// Function to sort queue
void sortQueue(queue<int> &q) {
    int n = q.size();
    for (int i = 1; i <= n; i++) {
        int min_index = minIndex(q, n - i);
        insertMinToRear(q, min_index);
    }
}

int main() {
    queue<int> q;
    q.push(30);
    q.push(11);
    q.push(15);
    q.push(4);

    cout << "Original Queue: ";
    queue<int> temp = q;
    while (!temp.empty()) {
        cout << temp.front() << " ";
        temp.pop();
    }
    cout << endl;

    sortQueue(q);

    cout << "Sorted Queue: ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}

