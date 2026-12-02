#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    int N; cin >> N;
    string S; cin >> S;
    vector<int> prefixX(N + 1);
    for (int i = 0; i < N; i++) {
        prefixX[i + 1] = prefixX[i] + ((S[i] == 'x') ? 1 : 0);
    }

    for (int k = 1; k <= N; k++) {
        int ans = lower_bound(prefixX.begin(), prefixX.end(), k) - prefixX.begin();
        cout << min(N, ans) << endl;
    }
}
