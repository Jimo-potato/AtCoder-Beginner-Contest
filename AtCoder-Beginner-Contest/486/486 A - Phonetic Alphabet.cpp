#include <bits/stdc++.h>
using namespace std;

int main() {
  int N;
  cin >> N;
  string S;
  cin >> S;
  for (int i = 0; i < N; i++) {
    if (S[i] == 'A') {
      cout << "Alpha" << ' ';
    } else if (S[i] == 'B') {
      cout << "Bravo" << " ";
    } else {
      cout << "Charlie" << ' ';
    }
  }
}

// correct answer
#include<bits/stdc++.h>
using namespace std;

int main(){
  int n;
  string s;
  cin >> n >> s;

  for(int i=0; i<n; i++){
    if(i) cout << ' ';
    if(s[i]=='A') cout << "Alpha";
    if(s[i]=='B') cout << "Bravo";
    if(s[i]=='C') cout << "Charlie";
  }
  cout << endl;
}
