#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll INF = -1;

int main(void) {
	int n, m, k;
	cin >> n >> m >> k;
	vector<int> a(n), b(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i] >> b[i];
	}
	vector<vector<ll>> dp(n + 1, vector<ll>(m + 1, INF));
	for (int i = 0; i <= n; i++) {
		dp[i][m] = 0;
	}
	for (int i = 0; i < n; i++) {
		for (int j = m; j >= b[i]; j--) {
			for (int l = i; l >= max(0, i - k + 1); l--) {
				if (dp[l][j] != INF) {
					dp[i + 1][j - b[i]] = max(dp[i + 1][j - b[i]], dp[l][j] + a[i]);
				}
			}
		}
	}
	ll answer = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j <= m; j++) {
			answer = max(answer, dp[i][j]);
		}
	}
	cout << answer << endl;
	return 0;
}
