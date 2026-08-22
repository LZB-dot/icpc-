//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cctype>
//using namespace std;
//
//typedef long long ll;
//
//int n, sx, sy, ex, ey;
//
//
//inline int read() {
//    int num = 0;
//    char c;
//
//    while ((c = getchar()) == ' ' || c == '\r' || c == '\n');
//
//    bool flag = 0;
//    if (c == '-') 
//        flag = 1;   
//    else 
//        num = c - '0'; 
//    
//
//    while (isdigit(c = getchar())) 
//        num = num * 10 + c - '0';
//    
//
//    return flag ? -num : num;
//}
//
//void solve() {
//    n = read();
//    sx = read();
//    sy = read();
//    ex = read();
//    ey = read();
//
//    vector<pair<int, int>> grid(n + 1);
//
//    for (int i = 0; i < n; ++i)
//        grid[i].first = read();
//    for (int j = 0; j < n; ++j)
//        grid[j].second = read();
//
//    grid[n].first = ex;
//    grid[n].second = ey;
//
//    sort(grid.begin(), grid.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
//        if (a.first == b.first)
//            return a.second < b.second;
//        return a.first < b.first;
//        });
//
//    // fl：停在竖线最低点的最小竖直花费
//    // fr：停在竖线最高点的最小竖直花费
//    ll fl = 0, fr = 0;
//    // prel：上一条竖线最低点，prer：上一条竖线最高点
//    // 初始位置：起点高度sy，上下端点都是sy，花费为0
//    ll prel = sy, prer = sy;
//
//    int i = 0;
//    // 把x相同的点合并成一条竖线，只保留上下端点
//    while (i <= n) {
//        // 当前竖线的 最小y（下端点）
//        int l = grid[i].second;
//
//        // 跳过所有x相同的点，找到当前竖线的最右端
//        ++i;
//        while (i <= n && grid[i].first == grid[i - 1].first)
//            ++i;
//
//        // 当前竖线的 最大y（上端点）
//        int r = grid[i - 1].second;
//
//        // 从 上一条下端/上端 走到当前上端，取最小距离 + 必须走的竖线长度(r-l)
//        ll pl = min(fl + abs(prel - r), fr + abs(prer - r)) + r - l;
//
//
//        // 从 上一条下端/上端 走到当前下端，取最小距离 + 必须走的竖线长度(r-l)
//        ll pr = min(fl + abs(prel - l), fr + abs(prer - l)) + r - l;
//
//        fl = pl;
//        fr = pr;
//        prel = l;
//        prer = r;
//    }
//
//    // 总距离 = 水平固定距离(ex-sx) + 竖直最小花费(min(fl,fr))
//    cout << (ll)(ex - sx) + min(fl, fr) << '\n';
//}
//
//int main() {
//    int T = read();
//    while (T--) 
//        solve();
//    
//    return 0;
//}