//
////https://codeforces.com/contest/2234/problem/F
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<string>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<ll> a(n + 1);
//	int maxp = 1;
//	for (int i = 1; i <= n; ++i) {
//		cin >> a[i];
//		if (a[i] > a[maxp])
//			maxp = i;
//	}
//
//	vector<ll> h(n + 1);
//	int j = 0;
//	for (int i = maxp; i <= n; ++i)
//		h[j++] = a[i];
//	for (int i = 1; i <= maxp; ++i)
//		h[j++] = a[i];
//
//	vector<int> st(n + 2);
//	int top = 0;
//
//	vector<ll> right_(n + 2, 0);
//	vector<int> R(n + 2);
//
//	for (int i = n - 1; i >= 1; --i) {
//		while (top > 0 && h[st[top]] <= h[i])
//			top--;
//
//		R[i] = (top == 0) ? n : st[top];
//		st[++top] = i;
//	}
//
//	for (int i = n - 1; i >= 1; --i)
//		right_[i] = h[i] * (R[i] - i) + right_[R[i]];
//
//	vector<ll> left_(n + 2, 0);
//	vector<int> L(n + 2);
//
//	top = 0;
//	for (int i = 1; i <= n - 1; ++i) {
//		while (top > 0 && h[st[top]] <= h[i])
//			--top;
//
//		L[i] = (top == 0) ? 0 : st[top];
//		st[++top] = i;
//	}
//
//	for (int i = 1; i <= n - 1; ++i)
//		left_[i] = h[i] * (i - L[i]) + left_[L[i]];
//
//	vector<ll>ans(n + 1);
//	for (int k = 1; k <= n; ++k) {
//		int p = maxp + k;
//		if (p > n)
//			p -= n;
//
//		ans[p] = left_[k - 1] + right_[k];
//	}
//
//	for (int i = 1; i <= n; ++i)
//		cout << ans[i] << " ";
//	cout << "\n";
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