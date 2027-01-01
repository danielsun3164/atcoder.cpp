#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(void) {
	int n;
	ll k;
	cin >> n >> k;
	int count = 0;
	for (int i = 0; i < n; i++) {
		ll a, b;
		cin >> a >> b;
		if (a * b >= k) {
			count++;
		}
	}
	cout << count << endl;
	return 0;
}
