#include <bits/stdc++.h>
#include <atcoder/dsu>
using namespace std;
using ll = long long;

const ll INF = LONG_LONG_MAX >> 1;

struct edge {
	int a, b;
	ll c;
	bool operator<(const edge& e) const {
		return c > e.c;
	}
};

int main(void) {
	int n, m, k;
	cin >> n >> m >> k;
	vector<vector<edge>> edges(n);
	for (int i = 0; i < m; i++) {
		int a, b;
		ll c;
		cin >> a >> b >> c;
		a--, b--;
		edges[a].push_back({a, b, c});
		edges[b].push_back({b, a, c});
	}
	vector<edge> hes, dist(n, {n, n, INF});
	priority_queue<edge> que;
	const auto push = [&](const int a, const int b, const ll c) {
		if (dist[a].c > c) {
			dist[a] = {a, b, c};
			que.push(dist[a]);
		}
	};
	for (int i = 0; i < k; i++) {
		push(i, i, 0);
	}
	vector<bool> visited(n, false);
	while (!que.empty()) {
		edge now = que.top();
		que.pop();
		if (!visited[now.a]) {
			visited[now.a] = true;
			for (edge& next : edges[now.a]) {
				if (visited[next.b]) {
					hes.push_back({dist[next.b].b, now.b, dist[next.b].c + now.c + next.c});
				} else {
					push(next.b, now.b, now.c + next.c);
				}
			}
		}
	}
	sort(hes.begin(), hes.end(), [](const auto& x, const auto& y) { return x.c > y.c; });
	atcoder::dsu d(k);
	int q;
	cin >> q;
	while (q--) {
		int x, y;
		ll t;
		cin >> x >> y >> t;
		x--, y--;
		while (!hes.empty() && (hes.back().c <= t)) {
			edge e = hes.back();
			d.merge(e.a, e.b);
			hes.pop_back();
		}
		cout << (d.same(x, y) ? "Yes" : "No") << endl;
	}
	return 0;
}
