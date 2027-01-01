#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(void) {
	int n;
	cin >> n;
	vector<string> l(n), r(n);
	for (int i = 0; i < n; i++) {
		cin >> l[i] >> r[i];
	}
	int count = 0;
	for (int i = 0; i < n - 1; i++) {
		count += r[i] == l[i + 1];
	}
	cout << count << endl;
	return 0;
}
