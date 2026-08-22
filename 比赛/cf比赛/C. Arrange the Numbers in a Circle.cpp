//#include<iostream>
//#include<vector>
//#include<unordered_map>
//#include<string>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n;
//	cin >> n;
//	
//	vector<ll>C(n + 1, 0);
//	ll cnt1 = 0;
//	ll sum = 0;
//	ll cnt = 0;
//
//	for (int i = 1; i <= n; ++i) {
//		cin >> C[i];
//		if (C[i] == 1)
//			cnt1++;
//		else {
//			sum += C[i];
//			cnt += C[i] / 2 - 1;
//		}
//	}
//
//	if (cnt1 == n) {
//		cout << "0\n";
//		return;
//	}
//
//	if (n == 1 && C[1] <= 2) {
//		cout << "0\n";
//		return;
//	}
//
//	ll ans = sum;
//	ans += min(cnt, cnt1);
//	if (cnt1 == n - 1)
//		if (cnt1 > cnt)
//			ans += 1;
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
//
