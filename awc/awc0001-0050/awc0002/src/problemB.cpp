#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(void) {
	int n, m, k;
	cin >> n >> m >> k;
	vector<int> a(n);
	for (int &ai : a) {
		cin >> ai;
	}
	int count = 0;
	ll sum = 0;
	for (int i = 0; i < m; i++) {
		int b;
		cin >> b;
		if (a[b - 1] < k) {
			count++;
			sum += a[b - 1];
		}
	}
	cout << count << " " << sum << endl;
	return 0;
}
