#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(void) {
	int n;
	cin >> n;
	priority_queue<ll> que;
	ll answer = 0;
	while (n--) {
		ll p;
		cin >> p;
		answer += p;
		que.push(-p);
		que.push(-p);
		answer += que.top();
		que.pop();
	}
	cout << answer << endl;
	return 0;
}
