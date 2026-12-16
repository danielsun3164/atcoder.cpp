#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int n;
	cin >> n;
	deque<int> que;
	bool rev = false;
	for (int i = 0; i < n; i++) {
		int a;
		cin >> a;
		if (rev) {
			que.push_back(a);
		} else {
			que.push_front(a);
		}
		rev ^= true;
	}
	bool first = true;
	while (!que.empty()) {
		cout << (first ? "" : " ") << ((rev) ? que.front() : que.back());
		if (rev) {
			que.pop_front();
		} else {
			que.pop_back();
		}
		first = false;
	}
	cout << endl;
	return 0;
}
