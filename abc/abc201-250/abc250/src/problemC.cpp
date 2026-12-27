#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int n, q;
	cin >> n >> q;
	vector<int> a(n);
	map<int, int> mp;
	for (int i = 0; i < n; i++) {
		a[i] = i + 1;
		mp[i + 1] = i;
	}
	while (q--) {
		int x;
		cin >> x;
		int index = mp[x];
		if (index == n - 1) {
			index--;
		}
		mp[a[index]]++;
		mp[a[index + 1]]--;
		swap(a[index], a[index + 1]);
	}
	for (int i = 0; i < n; i++) {
		cout << (i ? " " : "") << a[i];
	}
	cout << endl;
	return 0;
}
