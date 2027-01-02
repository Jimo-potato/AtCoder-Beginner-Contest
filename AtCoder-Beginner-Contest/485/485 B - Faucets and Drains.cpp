#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;
    string S, F;
    for (int i = 0; i < M; i++) {
        F += 'x';
    }
    vector<int> Drain(M, 1);
    for (int i = 0; i < N; i++) {
        cin >> S;
        if (S == F) {
            cout << "Faucet " << i + 1 << endl;
            return 0;
        }
        for (int j = 0; j < M; j++) {
            if (S[j] == 'o') {
                Drain[j] = 0;
            }
        }
    }
    for (int i = 0; i < M; i++) {
        if (Drain[i]) {
            cout << "Drain " << i + 1 << endl;
            return 0;
        }
    }
}