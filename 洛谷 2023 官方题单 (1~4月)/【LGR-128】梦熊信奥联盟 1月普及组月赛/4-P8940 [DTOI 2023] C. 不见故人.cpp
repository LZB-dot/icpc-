//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//
//typedef long long ll;
//const ll INF = 1e18;
//
//ll gcd(ll x, ll y) {
//    while (y) {
//        x %= y;
//        swap(x, y);
//    }
//    return x;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(0);
//
//    int n;
//    ll k;
//    cin >> n >> k;
//
//    vector<ll> a(n + 1);
//    ll tar = 0;
//
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//        tar = gcd(tar, a[i]);
//    }
//
//    vector<pair<int, int>> b;
//    int i = 1;
//    while (i <= n) {
//        if (a[i] == tar) {
//            i++;
//            continue;
//        }
//        int l = i;
//        while (i <= n && a[i] != tar) i++;
//        b.push_back({ l, i });
//    }
//
//    int m = b.size();
//    if (m == 0) {
//        cout << "0\n";
//        return 0;
//    }
//
//    vector<ll> dp(m);
//    //前面所有段的最优起点
//    //dp[j-1]-left(j)
//    ll mi = INF;
//    for (int i = 0; i < m; ++i) {
//        int l = b[i].first;
//        int r = b[i].second;
//        ll len = r - l;
//
//        ll t = 0;
//        for (int j = l; j < r; ++j) 
//            t = gcd(t, a[j]);
//        
//
//        if (i == 0) 
//            dp[i] = len + k + (t != tar);
//        else 
//            dp[i] = dp[i - 1] + len + k + (t != tar);
//        
//
//        if (mi != INF) 
//            dp[i] = min(dp[i], r + mi + k);
//        
//
//        ll cur = (i == 0 ? 0 : dp[i - 1]) - l;
//        mi = min(mi, cur);
//    }
//
//    cout << dp[m - 1] << "\n";
//    return 0;
//}