#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int n, k;
	cin >> n >> k;
	int answer = -1;
	for (int i = 1; i <= n; i++) {
		int a;
		cin >> a;
		if ((-1 == answer) && (a == k)) {
			answer = i;
		}
	}
	cout << answer << endl;
	return 0;
}
