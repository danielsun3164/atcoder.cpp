#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int n, k;
	cin >> n >> k;
	vector<int> h(n);
	for (int &hi : h) {
		cin >> hi;
	}
	multiset<int> st;
	for (int i = 0; i < k; i++) {
		st.insert(h[i]);
	}
	int answer = *st.rbegin() - *st.begin();
	for (int i = k; i < n; i++) {
		st.erase(st.find(h[i - k]));
		st.insert(h[i]);
		answer = max(answer, *st.rbegin() - *st.begin());
	}
	cout << answer << endl;
	return 0;
}
