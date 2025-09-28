// https://codeforces.com/contest/44/problem/A
#include <bits/stdc++.h>
using namespace std;

int main() {
	int n;
	cin>>n;
	set<pair<string,string>>st;
	string name,spices;
	for(int i=0; i<n; i++)
	{
	    cin>>name>>spices;
	    st.insert(make_pair(name,spices));
	}
	cout<<st.size()<<endl;

}
