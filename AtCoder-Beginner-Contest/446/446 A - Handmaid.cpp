#include <iostream>
using std::cin;
using std::cout;
#include <string>
using std::string;
#include <algorithm>
using std::tolower;

int main (void) {
	string s;
	cin >> s;
	
	string ans = s;
	ans[0] = tolower(ans[0]);
	ans = "Of" + ans;

	cout << ans << "\n";

	return 0;
}
