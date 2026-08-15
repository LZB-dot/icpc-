//#include<iostream>
//#include<vector>
//#include<string>
//#include<algorithm>
//#include<climits>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 1e6 + 10;
//
//int diff[MAXN];
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, d;
//	cin >> n >> d;
//
//	for (int i = 1; i <= n; ++i) {
//		int s, t;
//		cin >> s >> t;
//		if (t - s >= d) {
//			int l = s;
//			int r = t - d;
//			diff[l]++;
//			diff[r + 1]--;
//		}
//	}
//
//	ll ans = 0;
//	ll cur = 0;
//
//	for (int i = 1; i < MAXN; ++i) {
//		cur += diff[i];
//
//		if (cur >= 2)
//			ans += cur * (cur - 1) / 2;
//	}
//
//	cout << ans << "\n";
//
//	return 0;
//
//}