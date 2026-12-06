#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int W = 30;

template <class T, int V>
int sweep(vector<T> &c) {
	int n = c.size(), rank = 0;
	for (int d = V - 1; d >= 0; d--) {
		int k = rank;
		while ((k < n) && !((c[k] >> d) & 1)) {
			k++;
		}
		if (k < n) {
			swap(c[k], c[rank]);
			for (int i = rank + 1; i < n; i++) {
				if ((c[i] >> d) & 1) {
					c[i] ^= c[rank];
				}
			}
			rank++;
		}
	}
	return rank;
}

template <class T, int V>
T maximize(vector<T> c, T x) {
	int n = sweep<T, V>(c);
	for (int i = 0; i < n; i++) {
		x = max(x, x ^ c[i]);
	}
	return x;
}

int main(void) {
	int n, k;
	cin >> n >> k;
	vector<ll> c(n);
	for (int i = 0; i < n; i++) {
		ll a, b;
		cin >> a >> b;
		c[i] = (a << W) | b;
	}

	n = sweep<ll, 2 * W>(c);
	if ((c.back() >> W) > k) {
		cout << -1 << endl;
		return 0;
	}
	vector<int> a(n), b(n);
	for (int i = 0; i < n; i++) {
		a[i] = c[i] >> W;
		b[i] = c[i] & ((1 << W) - 1);
	}
	int m = 0;
	while ((m < n) && (a[m] > 0)) {
		m++;
	}

	int answer = 0, fixed_a = 0, fixed_b = 0;
	for (int i = 0; i < m; i++) {
		int msb = 1;
		while ((msb << 1) <= a[i]) {
			msb <<= 1;
		}
		if ((fixed_a | (msb - 1)) <= k) {
			answer =
				max(answer, maximize<int, W>(vector<int>(b.begin() + i + 1, b.end()), fixed_b));
			fixed_a ^= a[i];
			fixed_b ^= b[i];
		} else if (((fixed_a ^ a[i]) | (msb - 1)) <= k) {
			answer = max(answer,
						 maximize<int, W>(vector<int>(b.begin() + i + 1, b.end()), fixed_b ^ b[i]));
		} else {
			if (fixed_a & msb) {
				fixed_a ^= a[i];
				fixed_b ^= b[i];
			}
		}
	}
	if (fixed_a <= k) {
		answer = max(answer, maximize<int, W>(vector<int>(b.begin() + m, b.end()), fixed_b));
	}
	cout << answer << endl;
	return 0;
}
