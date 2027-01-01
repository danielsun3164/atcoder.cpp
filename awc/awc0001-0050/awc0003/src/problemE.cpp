#include <bits/stdc++.h>
using namespace std;
using ll = long long;

bool check(vector<ll> &w, vector<ll> &c, vector<ll> &loads, int now) {
	int n = w.size(), m = c.size();
	if (now == n) {
		return true;
	}
	for (int j = 0; j < m; j++) {
		if (c[j] - loads[j] >= w[now]) {
			loads[j] += w[now];
			if (check(w, c, loads, now + 1)) {
				return true;
			}
			loads[j] -= w[now];
		}
	}
	return false;
}

int main(void) {
	int n, m;
	cin >> n >> m;
	vector<ll> w(n), c(m), loads(m, 0);
	ll w_sum = 0, c_sum = 0;
	for (int i = 0; i < n; i++) {
		cin >> w[i];
		w_sum += w[i];
	}
	for (int i = 0; i < m; i++) {
		cin >> c[i];
		c_sum += c[i];
	}
	sort(w.begin(), w.end(), greater<>{});
	sort(c.begin(), c.end(), greater<>{});
	if ((w[0] > c[0]) || (w_sum > c_sum)) {
		cout << "No" << endl;
		return 0;
	}
	cout << (check(w, c, loads, 0) ? "Yes" : "No") << endl;
	return 0;
}
