//#include <iostream>
//#include <vector>
//#include <cmath>
//#include <algorithm>
//using namespace std;
//
//string s1, s2;
//int A, B;
//int d[4][4];
//int n, m;
//
//inline int id(char c) {
//    if (c == 'A')
//        return 0;
//    if (c == 'T')
//        return 1;
//    if (c == 'G')
//        return 2;
//    if (c == 'C')
//        return 3;
//    return -1;
//}
//
//
//int main()
//{
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> s1 >> s2;
//    n = s1.size();
//    m = s2.size();
//    s1 = " " + s1;
//    s2 = " " + s2;
//
//    for (int i = 0; i < 4; ++i)
//        for (int j = 0; j < 4; ++j)
//            cin >> d[i][j];
//
//    cin >> A >> B;
//
//    //A匹配到i  B匹配到j   k上一个空格位置(0-无  1-A  2-B)
//    vector<vector<vector<int>>>dp(n + 1, vector<vector<int>>(m + 1, vector<int>(3, -1e9)));
//    dp[0][0][0] = 0;
//
//    for (int i = 0; i <= n; ++i) {
//        for (int j = 0; j <= m; ++j) {
//            int n0 = dp[i][j][0];
//            int n1 = dp[i][j][1];
//            int n2 = dp[i][j][2];
//
//            int mx = max(max(n0, n1), n2);
//
//            //匹配i+1和j+1
//            if (i < n && j < m) {
//                int x = id(s1[i + 1]);
//                int y = id(s2[j + 1]);
//                dp[i + 1][j + 1][0] = max(dp[i + 1][j + 1][0], mx + d[x][y]);
//            }
//
//            //B填空格
//            //A往前走一步
//            if (i < n) {
//                int p = max(max(n0 - A, n1 - A), n2 - B);
//                dp[i + 1][j][2] = max(dp[i + 1][j][2], p);
//            }
//
//            //A填空格
//            //B往前走一步
//            if (j < m) {
//                int p = max(max(n0 - A, n1 - B), n2 - A);
//                dp[i][j + 1][1] = max(dp[i][j + 1][1], p);
//            }
//        }
//    }
//
//    cout << max(max(dp[n][m][0], dp[n][m][1]), dp[n][m][2]) << "\n";
//
//
//    return 0;
//}