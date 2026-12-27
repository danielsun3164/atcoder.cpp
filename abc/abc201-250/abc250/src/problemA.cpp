#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int h, w, r, c;
	cin >> h >> w >> r >> c;
	int answer = ((r > 1) ? 1 : 0) + ((r < h) ? 1 : 0) + ((c > 1) ? 1 : 0) + ((c < w) ? 1 : 0);
	cout << answer << endl;
	return 0;
}
