#include <bits/stdc++.h>
using namespace std;
int main() {
	int n;
	cin >> n;
	vector<int> p(n), q(n);
	for (int &v : p) cin >> v;
	for (int &v : q) cin >> v;
	vector<int> a(n);
	iota(a.begin(), a.end(), 1);
	int ans = 0;
	do {
		if (p < a && a < q) ans++;
	} while (next_permutation(a.begin(), a.end()));
	cout << ans << endl;
}
