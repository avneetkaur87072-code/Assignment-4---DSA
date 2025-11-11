#include<iostream>
#include<queue>
#include<stack>
#include<unordered_map>
using namespace std;


int firstNonRepeating(string s){
	unordered_map<char, int> m;
	queue<int> q;
	string ans = "";
	
	for(int i=0; i<s.size(); i++){
		if(m.find(s[i]) == m.end()){
			q.push(i);
		}
		m[s[i]]++;
		while(!q.empty() && m[s[q.front()]] > 1){
			q.pop();
		}
	}
	return q.empty() ? -1 : q.front();
	
}

int main(){
	string s;
	cout << "Enter the string : ";
	cin >> s;
	
	int index  = firstNonRepeating(s);
	if(index == -1) cout << "no no repeating char found";
	else cout << "first non repeating char " << s[index] << endl;
	
	
	return 0;
}


