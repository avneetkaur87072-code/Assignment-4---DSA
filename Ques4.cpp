#include<iostream>
#include<queue>
#include<stack>
#include<unordered_map>
using namespace std;

void firstNonRepeating(string s){
	unordered_map<char, int> count;
	queue<char> q;
	string ans = "";
	
	for(int i=0; i<s.length(); i++){
		char ch = s[i];
		count[ch]++;
		
		q.push(ch);
		
		while(!q.empty()){
			if(count[q.front()] > 1){ // repeating char
				q.pop();
			}
			else {  // non repeating 
				ans.push_back(ch);
				break;
			}
		}	
		if(q.empty()){  // q is empty and every char is repeating
			ans.push_back('#');
		}
	}
	
	cout << "Answer : " << ans << endl;
	
}

int main(){
	string s;
	cout << "Enter the string : ";
	cin >> s;
	
	firstNonRepeating(s);
	
	
	return 0;
}

