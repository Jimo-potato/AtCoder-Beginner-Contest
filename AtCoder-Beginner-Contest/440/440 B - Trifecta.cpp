#include<bits/stdc++.h>
using namespace std;

int main(){
	int n;
	cin >> n;

	vector<pair<int,int>>ti;
	for(int i=0;i<n;i++){
		int t;
		cin >> t;
		ti.push_back({t,i+1});
	}

	sort(ti.begin(),ti.end());
	cout << ti[0].second << ' ' << ti[1].second << ' ' << ti[2].second << endl;
}

