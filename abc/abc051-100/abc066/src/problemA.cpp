#include <bits/stdc++.h>
using namespace std;

const int N = 3;

int main(void) {
	vector<int> v(N);
	for (int &vi : v) {
		cin >> vi;
	}
	cout << (reduce(v.begin(), v.end()) - *max_element(v.begin(), v.end())) << endl;
	return 0;
}
