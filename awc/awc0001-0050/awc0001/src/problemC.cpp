#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(void) {
	int n, k;
	cin >> n >> k;
	vector<ll> d(n);
	for (ll &di : d) {
		cin >> di;
	}
	sort(d.begin(), d.end());
	cout << accumulate(d.begin(), d.begin() + n - k, 0LL) << endl;
	return 0;
}
