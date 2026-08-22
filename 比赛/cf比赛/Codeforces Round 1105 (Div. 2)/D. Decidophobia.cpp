//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    int n, d;
//    cin >> n >> d;
//
//    vector<ll> a(n);
//    for (int i = 0; i < n; i++)
//        cin >> a[i];
//
//    vector<ll> b;
//    b.reserve(3 * n);
//    for (int k = 0; k < 3; k++) 
//        b.insert(b.end(), a.begin(), a.end());
//    
//
//    vector<ll> pre(3 * n + 1, 0);
//    for (int i = 0; i < 3 * n; i++)
//        pre[i + 1] = pre[i] + b[i];
//
//    ll ans = 0;
//
//    for (int j = 0; j < n; j++) {
//        int pos = j + n; 
//
//        int l = pos - d; 
//        int r = pos + d; 
//
//        ll w = pre[r + 1] - pre[l];
//
//        w -= a[j];
//
//        ll c = 2LL * d * a[j] - w;
//
//        if (c > 0)
//            ans += c;
//    }
//
//    cout << ans << '\n';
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