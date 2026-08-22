//#include<iostream>
//#include<vector>
//#include<cstring>  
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
//const int MAXN = 3e5 + 10;
//const int INF = 1e9;
//
//int memo[MAXN][7];
//int check[][7] = {
//    {0,0,0,0,0,0,0},
//    {0,0,1,1,1,1,0},
//    {0,1,0,1,1,0,1},
//    {0,1,1,0,0,1,1},
//    {0,1,1,0,0,1,1},
//    {0,1,0,1,1,0,1},
//    {0,0,1,1,1,1,0},
//};
//
//vector<int> nums;
//int n;
//
////当前到 idx，上一个数是 x，最小修改次数
//int dfs(int idx, int x) {
//    if (idx == n) 
//        return 0;
//    if (memo[idx][x] != -1) 
//        return memo[idx][x];
//
//
//    int ans = INF; 
//
//    for (int now = 1; now <= 6; ++now) {
//        if (check[x][now]) { 
//            int cost = (nums[idx] != now);
//            ans = min(ans, cost + dfs(idx + 1, now));
//        }
//    }
//
//    return memo[idx][x] = ans;
//}
//
//void solve() {
//    n = read();
//    nums.resize(n);
//    for (int i = 0; i < n; ++i) nums[i] = read();
//
//    for (int i = 0; i <= n; ++i) 
//        memset(memo[i], -1, sizeof(memo[i]));
//    
//
//    int res = INF;
//    for (int st = 1; st <= 6; ++st) 
//        res = min(res, (nums[0] != st) + dfs(1, st));
//    
//
//    cout << res << '\n';
//}
//
//int main() {
//    int T = read();
//    while (T--) 
//        solve();
//    return 0;
//}