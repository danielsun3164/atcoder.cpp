#include <bits/stdc++.h>
using namespace std;

const int INF = INT_MAX >> 1;

vector<int> dijkstra(vector<vector<int>> &edges, int start) {
	int n = edges.size();
	vector<int> dist(n, INF);
	dist[start] = 0;
	queue<int> que;
	que.push(start);
	while (!que.empty()) {
		int now = que.front();
		que.pop();
		for (int next : edges[now]) {
			if (dist[next] > dist[now] + 1) {
				dist[next] = dist[now] + 1;
				que.push(next);
			}
		}
	}
	return dist;
}

int main(void) {
	int n;
	cin >> n;
	vector<vector<int>> edges(n);
	for (int i = 0; i < n - 1; i++) {
		int a, b;
		cin >> a >> b;
		a--, b--;
		edges[a].emplace_back(b);
		edges[b].emplace_back(a);
	}
	vector<int> dist1 = dijkstra(edges, 0), dist2 = dijkstra(edges, n - 1);
	int black = 0, white = 0;
	for (int i = 0; i < n; i++) {
		if (dist1[i] <= dist2[i]) {
			black++;
		} else {
			white++;
		}
	}
	cout << ((black > white) ? "Fennec" : "Snuke") << endl;
	return 0;
}
