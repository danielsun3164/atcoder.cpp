#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int n, k;
	cin >> n >> k;
	vector<int> l(n);
	for (int &li : l) {
		cin >> li;
	}
	sort(l.begin(), l.end());
	cout << accumulate(l.rbegin(), l.rbegin() + k, 0) << endl;
	return 0;
}
