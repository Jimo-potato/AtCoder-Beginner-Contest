#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    int N, M; cin >> N >> M;
    vector<int> A(N), B(N - 1);
    for (int &i : A) cin >> i;
    for (int &i : B) cin >> i;

    int x = 0;
    ll cnt = 0;
    for (int i = 0; i < N - 1; i++) {
        if(A[i] % 2 != x) cnt++;
        x ^= B[i];
    }
    if(A[N - 1] % 2 != x) cnt++;
    cout << min(cnt, N - cnt) << endl;
}
