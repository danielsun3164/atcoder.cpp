#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const static int N = 1 << 20;
const static int MASK = N - 1;

int main(void) {
	int q;
	cin >> q;
	vector<ll> a(N, -1LL);
	map<int, int> interval;
	interval[N] = 0;
	while (q--) {
		int t;
		ll x;
		cin >> t >> x;
		int i = int(x & MASK);
		if (1 == t) {
			auto iter = interval.upper_bound(i);
			if (iter == interval.end()) {
				i = 0;
				iter = interval.begin();
			}
			int l1 = iter->second, r2 = iter->first;
			interval.erase(iter);
			if (l1 < i) {
				a[i] = x;
				int r1 = i, l2 = i + 1;
				if (l1 != r1) {
					interval[r1] = l1;
				}
				if (l2 != r2) {
					interval[r2] = l2;
				}
			} else {
				a[l1] = x;
				int l = l1 + 1, r = r2;
				if (l != r) {
					interval[r] = l;
				}
			}
		} else {
			cout << a[i] << endl;
		}
	}
	return 0;
}
