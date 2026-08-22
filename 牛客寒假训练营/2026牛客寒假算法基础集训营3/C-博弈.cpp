//#include<iostream>
//#include<vector>
//#include<climits>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	vector<ll>a(n + 1);
//	int odd = 0, even = 0;
//	for (int i = 1; i <= n; ++i) {
//		cin >> a[i];
//		if (a[i] & 1)
//			++odd;
//		else
//			++even;
//	}
//
//	if (even == 0 || odd >= even) {
//		cout << "Alice\n";
//		return;
//	}
//
//	ll p1 = 0, sum1 = 0;
//	for (int i = 1; i <= n; i += 2) {
//		if (a[i] & 1)
//			sum1 -= 2;
//		else
//			sum1 += 2;
//
//		p1 = max(p1, sum1);
//		if (sum1 < 0)
//			sum1 = 0;
//	}
//
//
//	ll p2 = 0, sum2 = 0;
//	for (int i = 2; i <= n; i += 2) {
//		if (a[i] % 2 == 0)
//			sum2 += 2;
//		else
//			sum2 -= 2;
//
//		p2 = max(p2, sum2);
//		if (sum2 < 0)
//			sum2 = 0;
//	}
//
//	ll ans = max(p1, p2);
//	if (ans > even - odd)
//		cout << "Alice\n";
//	else
//		cout << "Bob\n";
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