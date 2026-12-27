#include <bits/stdc++.h>
using namespace std;

const string WHITE = ".";
const string BLACK = "#";

int main(void) {
	int n, a, b;
	cin >> n >> a >> b;
	vector<string> s(a * n);
	for (int i = 0; i < a * n; i++) {
		for (int j = 0; j < b * n; j++) {
			int h = i / a, w = j / b;
			s[i].append((1 & (h + w)) ? BLACK : WHITE);
		}
	}
	for (string &si : s) {
		cout << si << endl;
	}
	return 0;
}
