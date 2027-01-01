#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(void) {
	int n, k;
	cin >> n >> k;
	vector<ll> a(n), b(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i] >> b[i];
	}
	vector<int> index(n);
	iota(index.begin(), index.end(), 0);
	sort(index.begin(), index.end(), [&a, &b](int x, int y) { return a[y] - b[y] < a[x] - b[x]; });
	ll answer = 0;
	for (int i = 0; i < n; i++) {
		answer += (i < k) ? b[index[i]] : a[index[i]];
	}
	cout << answer << endl;
	return 0;
}
