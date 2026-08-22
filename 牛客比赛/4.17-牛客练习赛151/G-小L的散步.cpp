//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//#define ll long long
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	ll n, m, l;
//	cin >> n >> m >> l;
//
//	ll x;
//	vector<ll>stone(n+1);
//	stone[0] = 0;
//	for (int i = 1; i <= n; ++i) {
//		cin >> x;
//		stone[i] = stone[i - 1] + x;
//	}
//
//
//	int feet;
//	ll left = 0, right = l;
//	bool flag = false;
//
//	auto it = upper_bound(stone.begin(), stone.end(), left);
//	if (it != stone.end() && *it < right) 
//		flag = true;
//
//	for (int i = 0; i < m; ++i) {
//		cin >> feet;
//
//		if (flag)
//			continue;
//
//		left += feet;
//		right += feet;
//
//		auto it = upper_bound(stone.begin(), stone.end(), left);
//		if (it != stone.end() && *it < right) {
//			flag = true;
//			continue;
//		}
//	}
//
//	if (flag)
//		cout << "YES\n";
//	else
//		cout << "NO\n";
//
//	return 0;
//}