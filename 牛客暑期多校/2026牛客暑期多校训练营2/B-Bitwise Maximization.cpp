//#include<iostream>
//#include<vector>
//#include<cstring>
//using namespace std;
//
//typedef long long ll;
//
//const int BIT = 30;
//int base[BIT];
//
//void insert(int x) {
//    for (int i = BIT - 1; i >= 0; --i) {
//        if ((x >> i) & 1) {
//            if (!base[i]) {
//                base[i] = x;
//                break;
//            }
//            x ^= base[i];
//        }
//    }
//}
//
//int mx() {
//    int res = 0;
//    for (int i = BIT - 1; i >= 0; --i) {
//        if ((res ^ base[i]) > res)
//            res ^= base[i];
//    }
//    return res;
//}
//
//void solve() {
//    int n;
//    cin >> n;
//
//    vector<int> a(n, 0);
//    int s = 0;
//    for (int i = 0; i < n; ++i) {
//        cin >> a[i];
//        s ^= a[i];
//    }
//
//    memset(base, 0, sizeof(base));
//
//    int full = (1 << BIT) - 1;
//    int mask = full ^ s;
//
//    for (int i = 0; i < n; ++i) 
//        insert(a[i] & mask);
//    
//
//    ll cur = mx();
//    ll ans = s + (cur << 1); 
//
//    cout << ans << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--)
//        solve();
//
//    return 0;
//}