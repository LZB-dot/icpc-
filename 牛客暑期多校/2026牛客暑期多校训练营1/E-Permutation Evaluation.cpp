//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	ll n;
//	cin >> n;
//
//	vector<ll>num(n + 1, 0);
//	for (int i = 0; i < n; ++i)
//		cin >> num[i];
//
//	ll ans = 0;
//
//	for (int i = 0; i < n; ++i) {
//		ans += i * num[i];
//		ans -= (n - i - 1) * num[i];
//	}
//
//	cout << ans << "\n";
//
//	return 0;
//}