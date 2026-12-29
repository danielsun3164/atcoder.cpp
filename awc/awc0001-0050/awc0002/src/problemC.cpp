#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(void) {
	int n;
	ll m;
	cin >> n >> m;
	ll answer = 0;
	for (int i = 0; i < n; i++) {
		ll a, b;
		cin >> a >> b;
		answer = max(answer, (m - a + b - 1) / b);
	}
	cout << answer << endl;
	return 0;
}
