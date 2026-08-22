//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cstring>
//#include<cmath>
//
//using namespace std;
//typedef long long ll;
//
//const int MAXN = 5005;
//int n;
//ll nums[MAXN];
//ll memo[MAXN][MAXN];
//
//ll dfs(int i, int j) {
//    int now = max(i, j) + 1;  //来到哪个任务
//
//    if (now > n) 
//        return 0;
//
//    if (memo[i][j] != -1) 
//        return memo[i][j];
//
//    ll op1 = dfs(now, j) + abs(nums[now] - nums[i]);
//    ll op2 = dfs(i, now) + abs(nums[now] - nums[j]);
//
//    return memo[i][j] = min(op1, op2);
//}
//
//void solve() {
//    cin >> n;
//    nums[0] = 0; 
//    for (int i = 1; i <= n; ++i) 
//        cin >> nums[i];
//    
//    memset(memo, -1, sizeof(memo));
//    cout << dfs(0, 0) << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    int T;
//    cin >> T;
//    while (T--) 
//        solve();
//    return 0;
//}