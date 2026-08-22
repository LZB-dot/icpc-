//#include<iostream>
//#include<vector>
//#include<cstring>
//#include<unordered_map>
//using namespace std;
//
//typedef long long ll;
//
//inline ll read() {
//    ll num = 0;
//    char c;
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
//const int mod = 998244353;
//const int phi = mod - 1; // 费马小定理：指数对phi=mod-1取模
//ll n, m, k;
//
//ll power(ll a, ll b) {
//    a %= mod;
//    ll ans = 1;
//    while (b) {
//        if (b & 1)
//            ans = (ans * a) % mod;
//        a = (a * a) % mod;
//        b >>= 1;
//    }
//    return ans;
//}
//
//void solve() {
//    n = read();
//    m = read();
//    k = read();
//
//    vector<pair<ll, ll>> black;
//    unordered_map<ll, int> row, col;
//
//    for (int i = 0; i < k; ++i) {
//        ll x = read(), y = read();
//        black.emplace_back(x, y);
//        row[x]++;
//        col[y]++;
//    }
//
//    // 预设点中能成为孤立点的数量（K）
//    int p1 = 0;
//    for (auto it : black) {
//        ll x = it.first, y = it.second;
//        if (row[x] == 1 && col[y] == 1)
//            p1++;
//    }
//
//    // (n-1)(m-1) - k （对phi=mod-1取模）
//    ll exponent = (((n - 1) % phi) * ((m - 1) % phi)) % phi; // 先算(n-1)(m-1) mod phi
//    exponent = (exponent - (k % phi) + phi) % phi; // 减k，加phi保证非负
//    ll pow_ = power(2, exponent);
//
//    // 非预设点中能成为孤立点的数量
//    ll p2 = ((n - row.size()) % mod) * ((m - col.size()) % mod) % mod;
//
//    // 计算总贡献
//    ll part1 = p2 * pow_ % mod;
//    ll part2 = (1LL * p1 * 2 % mod) * pow_ % mod;
//    ll ans = (part1 + part2) % mod;
//
//    cout << ans << endl;
//}
//
//int main() {
//    ll T = read();
//    while (T--) {
//        solve();
//    }
//    return 0;
//}