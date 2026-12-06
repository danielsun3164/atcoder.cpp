#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(void) {
	string s;
	cin >> s;
	set<char> st;
	bool has_upper = false, has_lower = false;
	for (char si : s) {
		if (isupper(si)) {
			has_upper = true;
		} else if (islower(si)) {
			has_lower = true;
		}
		st.insert(si);
	}
	cout << ((has_upper && has_lower && (st.size() == s.size()) ? "Yes" : "No")) << endl;
	return 0;
}
