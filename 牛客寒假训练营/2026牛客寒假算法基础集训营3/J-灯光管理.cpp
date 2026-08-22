//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cmath>
//#include<cstring>
//#include<climits>
//using namespace std;
//
//typedef long long ll;
//const ll INF = 1e18;
//
//void solve() {
//    int n;
//    cin >> n;
//
//    ll ansx = 0, ansxy = 0;
//    for (int i = 1; i <= n; ++i) {
//        ll x, y;
//        cin >> x >> y;
//
//        ansx ^= x;
//        ansxy ^= (x + y);
//    }
//
//    ll ansy = ansxy - ansx;
//    cout << ansx << " " << ansy << "\n";
//
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(NULL);
//
//    solve();
//
//    return 0;
//}