#include <bits/stdc++.h>
#include <atcoder/modint>
using namespace std;
using mint = atcoder::modint998244353;

const int N = 200'000;
vector<mint> fact(N + 1), inv_fact(N + 1), inv(N + 1);

void init() {
	fact[0] = 1;
	for (int i = 1; i <= N; i++) {
		fact[i] = fact[i - 1] * i;
	}
	inv_fact[N] = fact[N].inv();
	for (int i = N - 1; i >= 0; i--) {
		inv_fact[i] = inv_fact[i + 1] * (i + 1);
	}
	inv[0] = 1;
	for (int i = 1; i <= N; i++) {
		inv[i] = fact[i - 1] * inv_fact[i];
	}
}

mint binom(int n, int k) {
	return ((n < k) || (n < 0) || (k < 0)) ? 0 : fact[n] * inv_fact[k] * inv_fact[n - k];
}

int main(void) {
	init();
	int n;
	cin >> n;
	vector<int> freq(n);
	for (int i = 0; i < n; i++) {
		int a;
		cin >> a;
		freq[a - 1]++;
	}
	vector<mint> pinv2(n + 1);
	pinv2[0] = 1;
	pinv2[1] = inv[2];
	for (int i = 2; i <= n; i++) {
		pinv2[i] = pinv2[i - 1] * pinv2[1];
	}

	vector<mint> f(n + 1);
	for (int i = 0; i <= n; i++) {
		f[i] = i ? (f[i - 1] * inv[n] * pinv2[n - i + 1]) : 1;
		if (i != n) {
			f[i] *= (1 - pinv2[n - i]).inv();
		}
	}
	for (int i = 0; i <= n; i++) {
		f[i] *= fact[i];
	}

	mint a = 0, b = 0, c = n * f[n];
	for (int i = 0; i < n; i++) {
		a += f[i] * binom(n, i);
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < freq[i]; j++) {
			b += binom(freq[i], j) * f[n - freq[i] + j];
		}
	}
	cout << ((a - b) / c).val() << endl;
	return 0;
}
