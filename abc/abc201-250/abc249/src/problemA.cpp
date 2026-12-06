#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int a, b, c, d, e, f, x;
	cin >> a >> b >> c >> d >> e >> f >> x;
	int takahashi = x / (a + c) * b * a + min(x % (a + c), a) * b,
		aoki = x / (d + f) * d * e + min(x % (d + f), d) * e;
	cout << ((takahashi == aoki) ? "Draw" : (takahashi > aoki) ? "Takahashi" : "Aoki") << endl;
	return 0;
}
