//#include<iostream>
//#include<algorithm> 
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int L, n;
//	cin >> L >> n;
//
//	int mx = 0, mi = 0;
//	for (int i = 0; i < n; ++i) {
//		int x;
//		cin >> x;
//
//		// 对每个士兵，算他的最小、最大时间
//		int small = min(x, L + 1 - x);
//		int big = max(x, L + 1 - x);
//
//		mi = max(mi, small);
//		mx = max(mx, big);
//	}
//
//	cout << mi << " " << mx << "\n";
//	return 0;
//}