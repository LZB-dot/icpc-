////
////
//////https://www.luogu.com.cn/problem/CF547B
//////https://codeforces.com/problemset/problem/547/B
////
////
////#include<iostream>
////#include<vector>
////#include<queue>
////
////using namespace std;
////
////typedef long long ll;
////const int MAXN = 2e5 + 10;
////
////
////int main() {
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////	int n;
////	cin >> n;
////
////	vector<int>a(n + 1);
////	for (int i = 1; i <= n; ++i)
////		cin >> a[i];
////
////
////	for (int k = 1; k <= n; ++k) {
////		deque<int>q;
////		for (int i = 1; i <= k - 1; ++i) {
////			while (!q.empty() && a[q.back()] >= a[i])
////				q.pop_back();
////
////			q.push_back(i);
////		}
////			
////		int ans = 0;
////		for (int i = k; i <= n; ++i) {
////			while (!q.empty() && a[q.back()] >= a[i])
////				q.pop_back();
////
////			q.push_back(i);
////
////			while (!q.empty() && i - q.front() + 1 > k)
////				q.pop_front();
////
////			ans = max(ans, a[q.front()]);
////		}
////
////		cout << ans << " ";
////	}
////
////	
////	return 0;
////}
//
//
//
//#include<iostream>
//#include<vector>
//#include<queue>
//
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 2e5 + 10;
//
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
//	vector<int>a(n + 1);
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//
//	vector<int>ans(n + 1, 0);
//	for (int i = 1; i <= n; ++i) {
//		while (top > 0 && a[st[top]] >= a[i]) {
//			int t = st[top];
//			top--;
//
//			int right_ = i;
//			int left_ = (top > 0 ? st[top] : 0);
//			int len = right_ - left_ - 1;
//			ans[len] = max(ans[len], a[t]);
//		}
//
//		st[++top] = i;
//	}
//
//	while (top > 0) {
//		int t = st[top];
//		top--;
//
//		int right_ = n + 1;
//		int left_ = (top > 0 ? st[top] : 0);
//		int len = right_ - left_ - 1;
//		ans[len] = max(ans[len], a[t]);
//	}
//
//	for (int i = n - 1; i >= 1; --i)
//		ans[i] = max(ans[i], ans[i + 1]);
//	for (int i = 1; i <= n; ++i)
//		cout << ans[i] << " ";
//	cout << "\n";
//
//	return 0;
//}