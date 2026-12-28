#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll INF = LONG_LONG_MAX >> 1;

int main(void) {
	int n;
	cin >> n;
	vector<ll> a(n), sum(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
		sum[i] = (i ? sum[i - 1] : 0) + a[i];
	}
	ll answer = INF;
	for (int i = 0; i < n - 1; i++) {
		answer = min(answer, abs(sum[n - 1] - sum[i] - sum[i]));
	}
	cout << answer << endl;
	return 0;
}
