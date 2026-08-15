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
//const int MAXN = 41;
//
//int dp[MAXN][MAXN][MAXN][MAXN];
//
//
//int main()
//{
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n = read();
//    int m = read();
//
//    vector<int>score(n + 1);
//    vector<int>step(5);
//    for (int i = 1; i <= n; ++i)
//        score[i] = read();
//    int x;
//    for (int i = 1; i <= m; ++i) {
//        x = read();
//        step[x]++;
//    }
//
//    dp[0][0][0][0] = 0;
//    for (int i = 0; i <= step[1]; ++i)
//        for (int j = 0; j <= step[2]; ++j)
//            for (int k = 0; k <= step[3]; ++k)
//                for (int t = 0; t <= step[4]; ++t) {
//                    int cur = 1 + i * 1 + j * 2 + k * 3 + t * 4;
//
//                    int mx = 0;
//                    if (i > 0)
//                        mx = max(mx, dp[i - 1][j][k][t]);
//                    if (j > 0)
//                        mx = max(mx, dp[i][j - 1][k][t]);
//                    if (k > 0)
//                        mx = max(mx, dp[i][j][k - 1][t]);
//                    if (t > 0)
//                        mx = max(mx, dp[i][j][k][t - 1]);
//
//                    dp[i][j][k][t] = mx + score[cur];
//                }
//
//    cout << dp[step[1]][step[2]][step[3]][step[4]] << "\n";
//
//
//    return 0;
//}