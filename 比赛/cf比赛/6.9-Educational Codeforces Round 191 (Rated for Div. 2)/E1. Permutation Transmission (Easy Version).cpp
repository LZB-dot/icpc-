//#include <iostream>
//#include <vector>
//#include <cmath>
//#include <unordered_map>
//#include <unordered_set>
//#include <algorithm>
//using namespace std;
//
//const int MAXN = 2e5 + 10;
//int n, m;
//vector<string> s;
//vector<bool> used;
//vector<int> val;
//vector<vector<int>> cnt;
//
//void init(int n) {
//    s.resize(m);
//    for (int i = 0; i < m; ++i)
//        cin >> s[i];
//
//    used.assign(m, false);
//    val.assign(n, 0);
//
//    cnt.clear();
//    cnt.resize(m);
//
//    for (int k = 0; k < m; ++k) {
//        int mod = (1 << (k + 1));
//        cnt[k].assign(mod, 0);
//        for (int i = 1; i <= n; ++i)
//            cnt[k][i % mod]++;
//    }
//}
//
//bool check(const vector<int>& nxt, int k) {
//    int mod = (1 << (k + 1));
//
//    vector<int> cnt1(mod, 0);
//    for (int x : nxt)
//        cnt1[x % mod]++;
//
//    return cnt1 == cnt[k];
//}
//
//int dfs(int k) {
//    if (k == m)
//        return 1;
//
//    int ans = 0;
//    vector<string> tried;
//
//    for (int i = 0; i < m; ++i) {
//        if (used[i])
//            continue;
//
//        if (find(tried.begin(), tried.end(), s[i]) != tried.end())
//            continue;
//
//        vector<int> nxt(n);
//        for (int j = 0; j < n; ++j)
//            nxt[j] = val[j] | ((s[i][j] - '0') << k);
//
//        if (!check(nxt, k))
//            continue;
//
//        tried.push_back(s[i]); 
//        used[i] = true;
//
//        vector<int> old = val;
//        val = nxt;
//
//        ans += dfs(k + 1);
//
//        val = old; 
//        used[i] = false;
//    }
//    return ans;
//}
//
//void solve() {
//    cin >> n;
//    m = 0;
//
//    while ((1 << m) <= n)
//        ++m;
//
//    init(n);
//
//    cout << dfs(0) << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(NULL);
//
//    int T;
//    cin >> T;
//
//    while (T--)
//        solve();
//
//    return 0;
//}