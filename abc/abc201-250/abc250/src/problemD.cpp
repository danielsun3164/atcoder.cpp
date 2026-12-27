#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 1'000'000;

vector<ll> calc_primes(int n) {
	vector<bool> is_prime(n + 1, true);
	is_prime[0] = is_prime[1] = false;
	for (int i = 2; i <= n; i++) {
		if (is_prime[i]) {
			for (int j = i + i; j <= n; j += i) {
				is_prime[j] = false;
			}
		}
	}
	vector<ll> primes;
	for (ll i = 2; i <= n; i++) {
		if (is_prime[i]) {
			primes.emplace_back(i);
		}
	}
	return primes;
}

int main(void) {
	ll n;
	cin >> n;
	ll answer = 0;
	vector<ll> primes = calc_primes(N);
	for (ll q : primes) {
		if (q * q * q >= n) {
			break;
		}
		ll p = min(q - 1, n / q / q / q);
		answer += distance(primes.begin(), upper_bound(primes.begin(), primes.end(), p));
	}
	cout << answer << endl;
	return 0;
}
