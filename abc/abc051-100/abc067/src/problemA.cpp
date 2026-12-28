#include <bits/stdc++.h>
using namespace std;

const int N = 3;

int main(void) {
	int a, b;
	cin >> a >> b;
	cout << (((0 == a % N) || (0 == b % N) || (0 == (a + b) % N)) ? "Possible" : "Impossible")
		 << endl;
	return 0;
}
