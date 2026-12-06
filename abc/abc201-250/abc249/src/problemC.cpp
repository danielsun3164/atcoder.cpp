#include <bits/stdc++.h>
using namespace std;

const int M = 26;
const char A = 'a';

int main(void) {
	int n, k;
	cin >> n >> k;
	vector<string> s(n);
	for (string &si : s) {
		cin >> si;
	}
	int answer = 0;
	for (int bit = 1; bit < (1 << n); bit++) {
		vector<int> count(M);
		for (int i = 0; i < n; i++) {
			if (1 & (bit >> i)) {
				for (char &si : s[i]) {
					count[si - A]++;
				}
			}
		}
		answer =
			max(answer,
				int(count_if(count.begin(), count.end(), [k](const int &c) { return c == k; })));
	}
	cout << answer << endl;
	return 0;
}
