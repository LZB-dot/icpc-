//#include<iostream>
//using namespace std;
//
//#define ll long long
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//	while (T--) {
//		ll m, n, z;
//		cin >> m >> n >> z;
//		ll x = 0;
//		if (m >= z) {
//			cout << "0";
//			continue;
//		}
//		if (m + n >= z) {
//			cout << "1";
//			continue;
//		}
//
//		ll remain = z % (m + n);
//
//		if (remain > m || remain == 0)
//			cout << "1";
//		else
//			cout << "0";
//
//	}
//
//	return 0;
//}