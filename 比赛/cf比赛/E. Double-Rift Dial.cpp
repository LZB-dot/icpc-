//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//const int MOD = 998244353;
//typedef long long ll;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<int>num(2 * n + 1, 0);
//	for (int i = 1; i <= n; ++i) {
//		cin >> num[i];
//		num[i + n] = num[i];
//	}
//
//	int ans = 0;
//
//	for (int i = 1; i <= n; ++i) {
//		int a, b, c, d;
//		a = num[i] - 1;
//		b = num[i] + 1;
//		c = 0;
//		d = 0;
//
//		bool f = 1;
//		for (int j = i + 1; j <= i + n; ++j) {
//			if (c == 0 && d == 0) {
//				if (num[j] == a)
//					--a;
//				else if (num[j] == b)
//					++b;
//				else {
//					c = num[j] - 1;
//					d = num[j] + 1;
//					if (c < a)
//						swap(a, c);
//					if (d < b)
//						swap(b, d);
//				}
//
//			}
//			else if (num[j] == a)
//				--a;
//			else if (num[j] == b)
//				++b;
//			else if (num[j] == c)
//				--c;
//			else if (num[j] == d)
//				++d;
//			else {
//				f = 0;
//				break;
//			}
//
//			if (b == c + 1) {
//				c = 0;
//				b = d;
//				d = 0;
//			}
//		}
//
//		if (f)
//			++ans;
//	}
//
//	cout << ans << "\n";
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//
//	while (T--)
//		solve();
//
//	return 0;
//}