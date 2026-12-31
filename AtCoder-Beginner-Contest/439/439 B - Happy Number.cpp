#include<bits/stdc++.h>

using namespace std;

int f(int n){
  string s=to_string(n);
  int res=0;
  for(auto &nx : s){
    res+=(nx-'0')*(nx-'0');
  }
  return res;
}

int main(){
  int n;
  cin >> n;
  set<int> history;
  while(n>1){
    if(history.find(n)!=history.end()){
      cout << "No\n";
      return 0;
    }
    history.insert(n);
    n=f(n);
  }
  cout << "Yes\n";
  return 0;
}
