//#include<iostream>
//#include<vector>
//#include<unordered_map>
//
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 2e5 + 10;
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, q;
//	cin >> n >> q;
//
//	vector<int>a(n + 1, 0);
//	vector<int>diff(n + 1, 0);
//
//	ll sum = 0;
//	for (int i = 1; i <= n; ++i) {
//		cin >> a[i];
//		if (i > 1) {
//			diff[i] = (((a[i] - a[i - 1]) % 5) + 5) % 5;
//			sum += diff[i];
//		}
//	}
//
//
//	while (q--) {
//		int l, r;
//		cin >> l >> r;
//
//		if (l > 1) {
//			sum -= diff[l];
//			diff[l] = (diff[l ] + 1) % 5;
//			sum += diff[l];
//		}
//
//		if (r < n) {
//			sum -= diff[r + 1];
//			diff[r + 1] = (diff[r + 1] - 1 + 5) % 5;
//			sum += diff[r + 1];
//		}
//
//		cout << sum << "\n";
//	}
//
//	return 0;
//}