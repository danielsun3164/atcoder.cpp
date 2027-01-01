#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(void) {
	int n, k;
	ll m;
	cin >> n >> k >> m;
	vector<ll> sum(n + 1);
	sum[0] = 0;
	for (int i = 0; i < n; i++) {
		ll a;
		cin >> a;
		sum[i + 1] = sum[i] + a;
	}
	ll answer = 0;
	for (int i = k; i <= n; i++) {
		if (sum[i] >= m) {
			answer +=
				min(i - k + 1,
					int(distance(sum.begin(), upper_bound(sum.begin(), sum.end(), sum[i] - m))));
		}
	}
	cout << answer << endl;
	return 0;
}
