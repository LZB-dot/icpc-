////#include<bits/stdc++.h>
//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//
//typedef long long ll;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	ll l, r;
//	cin >> l >> r;
//
//	int k = 0;
//	ll tmp = l ^ r;
//	for (int i = 62; i >= 0; --i) {
//		if ((tmp >> i) & 1) {
//			k = i;
//			break;
//		}
//	}
//
//	ll x = l ^ (1LL << k);
//
//	if (x == r) {
//		cout << 2 << "\n";
//		cout << l << " " << r << "\n";
//	}
//	else {
//		cout << 3 << "\n";
//		cout << l << " " << x << " " << r << "\n";
//	}
//
//	return 0;
//}