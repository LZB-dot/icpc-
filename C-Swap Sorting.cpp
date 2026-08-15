//#include<iostream>
//#include<vector>
//#include<cmath>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, q;
//	cin >> n >> q;
//
//	vector<ll>a(n + 1);
//
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//
//	ll mx = *max_element(a.begin(), a.end());
//	vector<ll>tmp = a;
//	sort(tmp.begin() + 1, tmp.end());
//
//	ll mi = 0;
//	for (int i = 1; i <= n; ++i) {
//		if (tmp[i] != a[i]) {
//			mi = tmp[i];
//			break;
//		}
//
//	}
//
//	ll target = mi * mx;
//	while (q--) {
//		ll x;
//		cin >> x;
//		if (x <= target)
//			cout << "Yes\n";
//		else
//			cout << "No\n";
//	}
//
//	return 0;
//}