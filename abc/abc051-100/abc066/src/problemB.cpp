#include <bits/stdc++.h>
using namespace std;

int main(void) {
	string s;
	cin >> s;
	int n = s.size();
	for (int i = n - 1; i >= 0; i--) {
		if (0 == (i & 1)) {
			string t1 = s.substr(0, i / 2), t2 = s.substr(i / 2, i / 2);
			if (t1 == t2) {
				cout << i << endl;
				break;
			}
		}
	}
	return 0;
}
