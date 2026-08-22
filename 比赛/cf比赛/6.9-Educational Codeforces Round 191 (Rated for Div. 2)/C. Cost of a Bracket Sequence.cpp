//#include<iostream>
//#include<vector>
//#include<cmath>
//
//using namespace std;
//
//const int MAXN = 5e3 + 10;
//const int INF = 6e3;
////处理到第i个字符，未匹配左括号数量的最小删除次数
//int dp[MAXN][MAXN];
//
//void solve() {
//	int n, m;
//	cin >> n >> m;
//	string s;
//	cin >> s;
//
//	int l = 0, r = n - 1;
//	int left_ = 0, right_ = 0;
//	string ans(n, '0');
//
//	for (char c : s) {
//		if (c == '(')
//			left_++;
//		else
//			right_++;
//	}
//
//	for (int i = 0; i < m; ++i) {
//		
//		while (l < r && s[l] == ')') {
//			++l;
//			right_--;
//		}
//
//		while (r > l && s[r] == '(') {
//			--r;
//			left_--;
//		}
//
//		if (l >= r)
//			break;
//
//		if (left_ > right_) {
//			ans[r--] = '1';
//			right_--;
//		}
//		else {
//			ans[l++] = '1';
//			left_--;
//		}
//	}
//
//	cout << ans << "\n";
//
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(NULL);
//
//
//	int T;
//	cin >> T;
//
//	while (T--)
//		solve();
//
//
//	return 0;
//}
