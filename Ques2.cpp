#include<iostream>
using namespace std;

# define n 10

class CircularQueue{
	int arr[n];
	int front;
	int rear;
	
	public:
		CircularQueue(){
			front = rear = -1;
		}
		
		bool isEmpty(){
			return (front == -1);
		}
		
		bool isFull(){
			return ((rear + 1) % n == front);
		}
		
		void enqueue(int val){
			if(isFull()){
				cout << "Queue overflow." << endl;
				return;
			}
			if(isEmpty()){
				front = rear = 0;
			}
			else {
				rear = (rear+1) % n;
				arr[rear] = val;
			}
		}
		
		void dequeue(){
			if(isEmpty()){
				cout << "Queue underflow." << endl;
				return;
			}
			if(front == rear){    //only one element
				front = rear = -1;
			}
			else {
				front = (front+1) % n;
			}
		}
		
		void display(){
			if(isEmpty()){
				cout << "Queue is empty." << endl;
				return;
			}
			int i = front;
            while(1){
            	cout << arr[i] << " ";
            	
            	if(i == rear) break;
            	
            	i = (i+1) % n;
			}
			cout << endl;
		}
		
		void peek(){
			if(isEmpty()){
				cout << "Queue is empty !" << endl;
				return;
			}
			else{
				cout << "peek : " << arr[front] << endl;
			}
		}
		
};
int main(){
	CircularQueue q;
	q.enqueue(1);
	q.enqueue(2);
	q.enqueue(3);
	q.enqueue(4);
	q.enqueue(5);
	q.enqueue(6);
	q.enqueue(7);
	
	q.display();
	cout << endl;
	
	q.dequeue();
	q.dequeue();
	
	q.display();
	cout << endl;
	
	q.peek();
	return 0;
}
