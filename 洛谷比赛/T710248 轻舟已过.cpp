//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//int popcount(ll x) {
//	int ans = 0;
//	while (x) {
//		if (x & 1)
//			++ans;
//		x >>= 1;
//	}
//
//	return ans;
//}
//
//int lowbit(ll x) {
//	return x & -x;
//}
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	ll tmp = pow(2, n);
//
//	for (ll i = tmp - 1; i >= 1; --i) {
//		int k = popcount(i);
//		if (lowbit(i) == pow(2, k)) {
//			cout << i << "\n";
//			return 0;
//		}
//	}
//
//	return 0;
//}