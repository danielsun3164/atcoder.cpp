#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int n, l, r;
	cin >> n >> l >> r;
	vector<int> p(n), index(n);
	for (int &pi : p) {
		cin >> pi;
	}
	iota(index.begin(), index.end(), 0);
	sort(index.begin(), index.end(),
		 [&p](int a, int b) { return (p[a] == p[b]) ? a < b : p[a] > p[b]; });
	int answer = -1;
	for (int i : index) {
		if ((l <= p[i]) && (p[i] <= r)) {
			answer = i + 1;
			break;
		}
	}
	cout << answer << endl;
	return 0;
}
