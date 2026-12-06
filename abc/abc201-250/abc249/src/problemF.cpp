#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(void) {
	int n, k;
	cin >> n >> k;
	vector<int> t(n + 1), y(n + 1);
	t[0] = 1, y[0] = 0;
	for (int i = 1; i <= n; i++) {
		cin >> t[i] >> y[i];
	}
	ll answer = numeric_limits<ll>::min(), sum = 0;
	priority_queue<int> ignore;
	for (int i = n; i >= 0; i--) {
		if (1 == t[i]) {
			answer = max(answer, y[i] + sum);
			k--;
		} else {
			if (y[i] >= 0) {
				sum += y[i];
			} else {
				ignore.push(y[i]);
			}
		}
		if (int(ignore.size()) > k) {
			if (ignore.empty()) {
				break;
			}
			sum += ignore.top();
			ignore.pop();
		}
	}
	cout << answer << endl;
	return 0;
}
