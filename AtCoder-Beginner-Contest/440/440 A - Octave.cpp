#include <iostream>
using std::cin;
using std::cout;

int main (void) {
	int x, y;
	cin >> x >> y;

	int ans = x;
	for (int i = 0; i < y; i++) ans *= 2;

	cout << ans << "\n";
	
	return 0;
}
