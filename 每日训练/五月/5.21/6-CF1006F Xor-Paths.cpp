//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <queue>
//#include <unordered_map>
//
//using namespace std;
//
//typedef long long ll;
//
//struct Node {
//    int x, y;
//    ll val;
//    int step;
//};
//
//unordered_map<ll, ll> mp[25][25];
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, m;
//    ll k; 
//
//    cin >> n >> m >> k;
//
//    vector<vector<ll>> grid(n + 1, vector<ll>(m + 1));
//    for (int i = 1; i <= n; ++i)
//        for (int j = 1; j <= m; ++j)
//            cin >> grid[i][j];
//
//    int half = (n + m - 2) >> 1;
//
//    queue<Node> sq;
//    sq.push({ 1, 1, grid[1][1], 0 });
//    while (!sq.empty()) {
//        auto it = sq.front();
//        sq.pop();
//
//        if (it.step == half) {
//            mp[it.x][it.y][it.val]++;
//            continue;
//        }
//
//        if (it.x + 1 <= n)
//            sq.push({ it.x + 1, it.y, grid[it.x + 1][it.y] ^ it.val, it.step + 1 });
//        if (it.y + 1 <= m)
//            sq.push({ it.x, it.y + 1, grid[it.x][it.y + 1] ^ it.val, it.step + 1 });
//    }
//
//    ll ans = 0;
//    queue<Node> eq;
//    eq.push({ n, m, grid[n][m], 0 });
//    half = (n + m - 2) - half;
//
//    while (!eq.empty()) {
//        auto it = eq.front();
//        eq.pop();
//
//        if (it.step == half) {
//            ll tar = k ^ (it.val ^ grid[it.x][it.y]);
//            if (mp[it.x][it.y].count(tar))
//                ans += mp[it.x][it.y][tar];
//            continue;
//        }
//
//        if (it.x - 1 >= 1)
//            eq.push({ it.x - 1, it.y, grid[it.x - 1][it.y] ^ it.val, it.step + 1 });
//        if (it.y - 1 >= 1)
//            eq.push({ it.x, it.y - 1, grid[it.x][it.y - 1] ^ it.val, it.step + 1 });
//    }
//
//    cout << ans << "\n";
//    return 0;
//}