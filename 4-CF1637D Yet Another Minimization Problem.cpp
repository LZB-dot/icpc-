//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <bitset>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    int n;
//    cin >> n;
//
//    if (n == 1) {
//        int x;
//        cin >> x;
//        cin >> x;
//        cout << "0\n";
//        return;
//    }
//
//    int ans = 0;
//    int sum = 0;
//    vector<int>a(n + 1), b(n + 1);
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//        ans += a[i] * a[i];
//        sum += a[i];
//    }
//
//    for (int i = 1; i <= n; ++i) {
//        cin >> b[i];
//        ans += b[i] * b[i];
//        sum += b[i];
//    }
//
//    
//    bitset<10001>dp;
//    dp[0] = 1;
//
//    for (int i = 1; i <= n; ++i) 
//        dp = (dp << a[i]) | (dp << b[i]);
//    
//    int mi = 1e9;
//    for (int j = 0; j <= sum; ++j) {
//        if (dp[j]) {
//            int p1 = j;
//            int p2 = sum - j;
//            mi = min(mi, p1 * p2);
//        }
//    }
//
//    ans = ans * (n - 2) + mi;
//    cout << mi << "\n";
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