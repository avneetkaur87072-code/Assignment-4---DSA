#include<iostream>
using namespace std;

# define n 10

class Queue{
	int arr[n];
	int front;
	int rear;
	
	public :
		Queue(){
			front = rear = -1;
		}
		
		bool isEmpty(){
			return (front == -1 && rear == -1);
		}
		
		bool isFull(){
			return (rear == n-1);
		}
		
		void enqueue(int val){
			if(isFull()){
				cout << "Queue overflow!" << endl;
				return;
			}
			if(front == -1) front = 0;
			
			arr[++rear] = val;
			
		}
		
		void dequeue(){
			if(isEmpty()){
				cout << "Queue underflow!" << endl;
				return;
			}
			if(front == rear) front = rear = -1; //only one element 
			else front ++;
			
		}
		
		void display(){
			if(isEmpty()){
				cout << "Queue is empty." << endl;
				return;
			}
			for(int i=front; i<=rear; i++){
				cout << arr[i] << " ";
			}
			cout << endl;
		}
		
		void peek(){
			if(isEmpty()){
				cout << "Queue is empty." << endl;
			}
			else {
				cout << "peek : "<< arr[front] << endl;
			}
		}
		
};



int main(){
	Queue q;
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
