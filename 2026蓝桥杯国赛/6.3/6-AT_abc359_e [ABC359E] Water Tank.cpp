//
//
////https://www.luogu.com.cn/problem/AT_abc359_e
////https://atcoder.jp/contests/abc359/tasks/abc359_e
//
//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 2e5 + 10;
//int st[MAXN];
//int top = 0;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	vector<int>h(n + 1);
//	for (int i = 1; i <= n; ++i)
//		cin >> h[i];
//
//	vector<ll>ans(n + 1, 0);
//	//ะกันด๓
//	for (int i = 1; i <= n; ++i) {
//		while (top > 0 && h[st[top]] <= h[i])
//			--top;
//
//		if (top == 0)
//			ans[i] = 1LL * h[i] * i + 1;
//		else {
//			int left_ = st[top];
//			ans[i] = ans[left_] + 1LL * (i - left_) * h[i] + 1;
//		}
//
//		st[++top] = i;
//	}
//
//	for (int i = 1; i <= n; ++i)
//		cout << ans[i] << " ";
//	cout << "\n";
//	return 0;
//}