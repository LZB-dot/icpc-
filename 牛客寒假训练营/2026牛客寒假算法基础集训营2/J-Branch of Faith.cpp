//#include<iostream>
//#include<vector>
//#include <random>
//#include <chrono> 
//using namespace std;
//
//#define ll long long
//
//ll gcd(ll a, ll b) {
//    while (b) {
//        ll tmp = a % b;
//        a = b;
//        b = tmp;
//    }
//    return a;
//}
//
//int main() {
//
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--) {
//        ll n, q;
//        cin >> n >> q;
//
//        while (q--) {
//            ll x;
//            cin >> x;
//
//            ll depth = 0;
//            while ((1LL << (depth + 1)) <= x)
//                depth++;
//
//            ll left = 1LL << depth;
//            ll right = (1LL << (depth + 1)) - 1;
//            ll ans = min(n, right) - left + 1;
//            cout << ans << "\t";
//        }
//
//    }
//    return 0;
//}