//#include<iostream>
//#include<vector>
//#include<cstring>
//#include<queue>
//#include<algorithm>
//#include<unordered_set>
//using namespace std;
//
//typedef long long ll;
//int n;
//
//
//ll gcd(ll a, ll b) {
//    while (b) {
//        a %= b;
//        swap(a, b);
//    }
//    return a;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(0);
//
//    cin >> n;
//
//    ll ans = 0;
//    bool flag = false;
//
//    for (int i = 0; i < n; ++i) {
//        ll l, r;
//        cin >> l >> r;
//        if (r > l) 
//            flag = true;
//       
//        ans = gcd(ans, l);
//    }
//
//    if (flag)
//        cout << "1\n";
//    else 
//        cout << ans << "\n";
//
//    return 0;
//}