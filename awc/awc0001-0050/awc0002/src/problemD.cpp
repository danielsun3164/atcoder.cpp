#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int n, m;
	cin >> n >> m;
	vector<int> c(n), r(m);
	for (int &ci : c) {
		cin >> ci;
	}
	for (int &ri : r) {
		cin >> ri;
	}
	sort(c.begin(), c.end());
	sort(r.begin(), r.end());
	int ic = 0, ir = 0, answer = 0;
	while ((ic < n) && (ir < m)) {
		while ((ir < m) && (r[ir] < c[ic])) {
			ir++;
		}
		if (ir < m) {
			ir++;
			answer++;
		}
		ic++;
	}
	cout << answer << endl;
	return 0;
}
