//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//
//	int n;
//	cin >> n;
//
//	string s;
//	cin >> s;
//
//	ll ans = n;
//
//	for (int i = 0; i < n; ++i) {
//		if (i + 1 >= n) 
//			continue;
//		
//		if (s[i] == '0' && s[i + 1] == '1')
//			ans += (i + 1);
//		else if (s[i] == '1' && s[i + 1] == '0')
//			ans += (i + 1);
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