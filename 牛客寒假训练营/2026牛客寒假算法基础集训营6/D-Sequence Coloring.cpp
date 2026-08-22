//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//const int MAXN = 5e5 + 10;
//vector<int>a(MAXN), nxt(MAXN);
//
//void solve() {
//	int n, k;
//	cin >> n >> k;
//	int cnt = 0;
//	for (int i = 1; i <= n; ++i) {
//		cin >> a[i];
//		if (a[i] > 0) 
//			++cnt;
//		//记录当前格一秒所能达到最远距离，可能被前面的一秒最远距离覆盖掉
//		nxt[i] = max(nxt[i - 1], i + a[i]);
//		nxt[i] = min(nxt[i], n);
//	}
//
//	if (cnt <= k) {
//		cout << 0 << endl;
//		return;
//	}
//
//	auto check = [&](int mid)->bool {
//		int i = 1;
//		while (i <= n && a[i] == 0) 
//			++i;
//		
//		if (i > n)
//			return true;
//
//		int tim = 0;
//		int need = 1;
//		while (i <= n) {
//			tim++;
//			int far = i;
//			//计算mid秒后的最远覆盖位置
//			for (int step = 0; step < mid; ++step) {
//				far = nxt[far];
//				if (far >= n)
//					break;
//			}
//
//			i = far + 1;
//			while (i <= n && a[i] == 0)
//				++i;
//
//			if (i <= n)
//				need++;
//			if (need > k)
//				return false;
//		}
//		return need <= k;
//	};
//
//	int left = 1, right = n, ans = -1;
//	while (left <= right) {
//		int mid = left + ((right - left) >> 1);
//		if (check(mid)) {
//			ans = mid;
//			right = mid - 1;
//		}
//		else
//			left = mid + 1;
//	}
//
//	cout << ans << endl;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//	while (T--) {
//		solve();
//	}
//
//	return 0;
//}