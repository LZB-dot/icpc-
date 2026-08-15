//#include<bits/stdc++.h>
//using namespace std;
//
//typedef long long ll;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//    vector<ll>a(n + 1, 0), b(n + 1, 0);
//    for (int i = 1; i <= n; ++i)
//        cin >> a[i];
//    for (int i = 1; i <= n; ++i)
//        cin >> b[i];
//
//    vector<ll>dp(5, -1);
//
//    for (int i = 1; i <= n; ++i) {
//        vector<ll>nxt(5, -1);
//
//        ll t1 = max(dp[1], dp[4]);
//        ll t2 = max({ dp[1],dp[2], dp[3],dp[4] });
//
//
//        if (a[i] <= 0)
//            nxt[4] = t2;
//        else if (b[i] == 1) {
//            nxt[3] = t1 + a[i];
//            nxt[4] = t2;
//        }
//        else if (b[i] % 2 == 0) {
//            ll cnt = b[i] / 2;
//            nxt[1] = t1 + cnt * a[i];
//            nxt[2] = t2 + cnt * a[i];
//            nxt[3] = t1 + (cnt - 1) * a[i];
//            nxt[4] = t2 + (cnt - 1) * a[i];
//        }
//        else {
//            ll cnt = b[i] / 2;
//            nxt[1] = t1 + cnt * a[i];
//            nxt[2] = t2 + cnt * a[i];
//            nxt[3] = t1 + (cnt + 1) * a[i];
//            nxt[4] = t2 + (cnt - 1) * a[i];
//        }
//
//        dp = nxt;
//    }
//
//    cout << max({ dp[1], dp[2], dp[3], dp[4] }) << "\n";
//    return 0;
//}