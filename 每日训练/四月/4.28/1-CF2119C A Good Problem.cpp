//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    ll n, l, r, k;
//    cin >> n >> l >> r >> k;
//
//    if (n & 1) 
//        cout << l << "\n";
//    else if (n == 2) 
//        cout << "-1\n";
//    else {
//        ll v = 1;
//        while (v <= l)
//            v <<= 1;
//
//        if (v <= r) {
//            if (k <= n - 2) 
//                cout << l << "\n";
//            else
//                cout << v << "\n";
//            
//        }
//        else 
//            cout << "-1\n";
//    }
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//	while (T--)
//		solve();
//
//
//	return 0;
//}