//
////https://codeforces.com/problemset/problem/2234/C
//
//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 2e5 + 10;
//
//int st[MAXN];
//int top = -1;
//
//void solve() {
//	int n;
//	cin >> n;
//	vector<int>a(n + 1, 0);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//
//	vector<int>h(n + 1, 0);
//	for (int i = 2; i <= n; ++i)
//		h[i] = min(a[i], a[i - 1]);
//	h[1] = min(a[1], a[n]);
//
//	vector<int>ans(n + 1, 0);
//	for (int i = 1; i <= n; ++i) {
//		while (top == -1 || st[top] < h[i]) {
//			int l = (top > 0 ? st[top - 1] : 0);
//			int r = i;
//			int len = r - l + 1;
//			int lh = h[l], rh = h[r];
//
//
//		}
//
//	}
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