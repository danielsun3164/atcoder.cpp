#include <bits/stdc++.h>
#include <atcoder/modint>
using namespace std;
using mint = atcoder::modint;

const int N = 26;
const vector<int> TENS{1, 10, 100, 1'000, 10'000, 100'000};

int main(void) {
	int n, p;
	cin >> n >> p;
	mint::set_mod(p);
	vector<vector<mint>> dp(n + 1, vector<mint>(n + 1, 0)), sum(n + 2, vector<mint>(n + 2, 0));
	dp[0][0] = mint(N - 1).inv() * N;
	for (int i = 1; i <= n; i++) {
		sum[0][i] = dp[0][0];
	}
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			for (int k = 1; k <= 4; k++) {
				if (i - k - 1 >= 0) {
					int x = max(j - TENS[k - 1] + 1, 0), y = max(j - TENS[k] + 1, 0);
					dp[i][j] += (sum[i - k - 1][x] - sum[i - k - 1][y]) * (N - 1);
				}
			}
			sum[i][j + 1] = sum[i][j] + dp[i][j];
		}
	}
	mint answer = 0;
	for (int i = 1; i < n; i++) {
		answer += dp[i][n];
	}
	cout << answer.val() << endl;
	return 0;
}
