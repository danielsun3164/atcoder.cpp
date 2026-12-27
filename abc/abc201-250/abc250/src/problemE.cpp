#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int n;
	cin >> n;
	vector<int> a(n), b(n);
	for (int &ai : a) {
		cin >> ai;
	}
	for (int &bi : b) {
		cin >> bi;
	}
	vector<pair<int, int>> is;
	int r = 0;
	set<int> aset, bset, abset;
	for (int i = 0; i < n; i++) {
		if (abset.contains(a[i])) {
			is.push_back(is.back());
		} else {
			if (bset.contains(a[i])) {
				bset.erase(a[i]);
				abset.insert(a[i]);
			} else {
				aset.insert(a[i]);
			}
			while ((r < n) && !aset.empty() && bset.empty()) {
				if (abset.contains(b[r])) {
					;
				} else if (aset.contains(b[r])) {
					aset.erase(b[r]);
					abset.insert(b[r]);
				} else {
					bset.insert(b[r]);
				}
				r++;
			}
			if (!aset.empty()) {
				is.push_back({n, n});
			} else {
				int l = r - 1;
				while ((r < n) && abset.contains(b[r])) {
					r++;
				}
				is.push_back({l, r});
			}
		}
	}
	int q;
	cin >> q;
	while (q--) {
		int x, y;
		cin >> x >> y;
		x--, y--;
		cout << (((is[x].first <= y) && (y < is[x].second)) ? "Yes" : "No") << endl;
	}
	return 0;
}
