#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<ll> create_vector(vector<ll> &a) {
	int n = a.size();
	vector<ll> v;
	for (int bit = 0; bit < (1 << n); bit++) {
		ll sum = 0;
		for (int i = 0; i < n; i++) {
			if ((bit >> i) & 1) {
				sum += a[i];
			}
		}
		v.emplace_back(sum);
	}
	sort(v.begin(), v.end());
	return v;
}

vector<ll> input(int start, int end) {
	vector<ll> v;
	for (int i = start; i < end; i++) {
		ll vi;
		cin >> vi;
		v.emplace_back(vi);
	}
	return v;
}

int main(void) {
	int n;
	ll s;
	cin >> n >> s;
	vector<ll> a1 = input(0, n / 2), a2 = input(n / 2, n);
	vector<ll> v1 = create_vector(a1), v2 = create_vector(a2);
	ll answer = 0;
	for (ll &v1i : v1) {
		if (v1i > s) {
			break;
		}
		answer += distance(lower_bound(v2.begin(), v2.end(), s - v1i),
						   upper_bound(v2.begin(), v2.end(), s - v1i));
	}
	cout << answer << endl;
	return 0;
}
