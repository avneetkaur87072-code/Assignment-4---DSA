#include<iostream>
#include<stack>
#include<queue>
using namespace std;

void InterleaveQueue(queue<int>& q){
	stack<int> st;
	int n = q.size();
	
	int half = n/2;
	
	for(int i=0; i<half; i++){     // q = 20 5 9   and  st = 11 7 4
		st.push(q.front());
		q.pop();
	}
	
	while(!st.empty()){      // q = 20 5 9 11 7 4 and st = empty
		q.push(st.top());
		st.pop();
	}
	
	for(int i=0; i<half; i++){   // q = 11 7 4 20 5 9
		q.push(q.front());
		q.pop();
	}
	
	for(int i=0; i<half; i++){     // q = 20 5 9   and  st = 4 7 11
		st.push(q.front());
		q.pop();
	}
	while (!st.empty()) {   // 20 5 9 4   -> 5 9 4 20  -> 5 9 4 20 7 -> 9 4 20 7 5 -> 9 4 20 7 5 11
	                           
        q.push(st.top());     //     4 20 7 5 11 9
        st.pop();

        q.push(q.front());
        q.pop();
    }
    
}

int main(){
	queue<int> q;
	int arr[] = {4, 7, 11, 20, 5, 9};
	
    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < n; i++) {
        q.push(arr[i]);
    }
    
    InterleaveQueue(q);
    cout << "Inter leaved queue : "<< endl;
    while(!q.empty()){
    	cout << q.front() << " ";
    	q.pop();
	}
	cout << endl;
	
	return 0;
}
