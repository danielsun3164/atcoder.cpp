#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll INF = LONG_LONG_MAX >> 1;

struct Point {
	ll px, py;
};

Point operator-(const Point &p1, const Point &p2) {
	return Point{p1.px - p2.px, p1.py - p2.py};
}

ll crs(Point p1, Point p2) {
	return p1.px * p2.py - p1.py * p2.px;
}

int main(void) {
	int n;
	cin >> n;
	vector<Point> pts(n);
	for (Point &p : pts) {
		cin >> p.px >> p.py;
	}
	ll s = 0;
	for (int i = 2; i < n; i++) {
		s += abs(crs(pts[i - 1] - pts[0], pts[i] - pts[0]));
	}
	ll answer = INF, e = 0;
	int q = 1;
	for (int p = 0; p < n; p++) {
		while (4 * e < s) {
			e += abs(crs(pts[q] - pts[p], pts[(q + 1) % n] - pts[p]));
			q = (q + 1) % n;
			answer = min(answer, abs(4 * e - s));
		}
		e -= abs(crs(pts[p] - pts[q], pts[(p + 1) % n] - pts[q]));
		answer = min(answer, abs(4 * e - s));
	}
	cout << answer << endl;
	return 0;
}
