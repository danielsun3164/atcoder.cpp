#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 200'000;

int main(void) {
	int n;
	cin >> n;
	vector<ll> count(N + 1, 0);
	for (int i = 0; i < n; i++) {
		int a;
		cin >> a;
		count[a]++;
	}
	ll answer = 0;
	for (int i = 1; i <= N; i++) {
		for (int j = 1; j * i <= N; j++) {
			answer += count[i] * count[j] * count[i * j];
		}
	}
	cout << answer << endl;
	return 0;
}
