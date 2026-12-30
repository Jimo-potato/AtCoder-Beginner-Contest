#include<bits/stdc++.h>

using namespace std;

int main(){
  int n;
  cin >> n;
  int p=1;
  for(int i=0;i<n;i++){
    p=p*2;
  }
  cout << p-2*n << "\n";
  return 0;
}
