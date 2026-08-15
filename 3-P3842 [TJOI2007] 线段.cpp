//#include <iostream>
//#include <vector>
//#include <cmath>
//#include <algorithm>
//using namespace std;
//
//inline int read() {
//    char c;
//    int num = 0;
//    while ((c = getchar()) == ' ' || c == '\r' || c == '\n');
//    bool flag = 0;
//    if (c == '-')
//        flag = 1;
//    else
//        num = c - '0';
//    while (isdigit(c = getchar()))
//        num = num * 10 + c - '0';
//    return flag ? -num : num;
//}
//
//typedef long long ll;
//
//int main()
//{
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n = read();
//    vector<int> L(n + 1), R(n + 1);
//    for (int i = 1; i <= n; ++i) {
//        L[i] = read();
//        R[i] = read();
//    }
//
//    vector<vector<ll>> dp(n + 1, vector<ll>(2, 0));
//
//    dp[1][0] = abs(1 - R[1]) + (R[1] - L[1]);
//    dp[1][1] = abs(1 - L[1]) + (R[1] - L[1]);
//
//    for (int i = 2; i <= n; ++i) {
//        dp[i][0] = min(
//            dp[i - 1][0] + abs(L[i - 1] - R[i]),
//            dp[i - 1][1] + abs(R[i - 1] - R[i])
//        ) + (R[i] - L[i]);
//
//        dp[i][1] = min(
//            dp[i - 1][0] + abs(L[i - 1] - L[i]),
//            dp[i - 1][1] + abs(R[i - 1] - L[i])
//        ) + (R[i] - L[i]);
//    }
//
//    ll ans = min(dp[n][0] + abs(L[n] - n), dp[n][1] + abs(R[n] - n)) + (n - 1);
//    cout << ans << "\n";
//
//    return 0;
//}