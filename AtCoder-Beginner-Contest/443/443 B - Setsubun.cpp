#include<bits/stdc++.h>

using namespace std;

int main(){
  int n,k;
  cin >> n >> k;
  for(int i=0;;i++){
    k-=(n+i);
    if(k<=0){
      cout << i << "\n";
      break;
    }
  }
  return 0;
}
