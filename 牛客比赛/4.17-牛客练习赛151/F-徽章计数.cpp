//
////徽章需要分组
////小朋友也需要分配到对应组
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//#define ll long long
//const int mod = 1e9 + 7;
//const int MAXN = 2e5 + 10;
//
//// 预处理阶乘、阶乘的逆元
//ll fact[MAXN], inv_fact[MAXN];
//
//ll qpow(ll a, ll b) {
//    ll res = 1;
//    while (b) {
//        if (b & 1) res = res * a % mod;
//        a = a * a % mod;
//        b >>= 1;
//    }
//    return res;
//}
//
//// 预处理阶乘和阶乘逆元（仅执行一次）
//void prework() {
//    fact[0] = 1;
//    for (int i = 1; i < MAXN; ++i) {
//        fact[i] = fact[i - 1] * i % mod;
//    }
//    // 费马小定理求逆元：inv_fact[n] = fact[n]^(mod-2) mod mod
//    inv_fact[MAXN - 1] = qpow(fact[MAXN - 1], mod - 2);
//    for (int i = MAXN - 2; i >= 0; --i) {
//        inv_fact[i] = inv_fact[i + 1] * (i + 1) % mod;
//    }
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    cout.tie(nullptr);
//
//    prework();
//    int T;
//    cin >> T;
//    while (T--) {
//        int n, m;
//        cin >> n >> m;
//        vector<int>nums(n);
//        for (int i = 0; i < n; ++i) {
//            cin >> nums[i];
//        }
//
//        sort(nums.begin(), nums.end());
//        int k = 0;
//        bool flag = true;
//        ll ans = 1; 
//
//        for (int i = 0; i < n;) {
//            int v = nums[i];
//            int j = i;
//            int tmp = 0;
//
//            // 统计当前值v出现的次数tmp
//            while (j < n && nums[j] == v) {
//                tmp++;
//                j++;
//            }
//
//            // v的出现次数必须是v的倍数，否则无解
//            if (tmp % v != 0) {
//                flag = false;
//                break;
//            }
//
//            int col = tmp / v; // 该类需要分成col个大小为v的组
//            k += col; // 累计需要的徽章图案数
//
//            // 计算当前v对应的分组方案数：tmp!/( (v!)^col * col! ) mod mod
//            // 转换为模逆元计算：tmp! * inv(v!)^col * inv(col!) mod mod
//            ll part = fact[tmp]; // 分子：tmp!
//            ll inv_v = inv_fact[v]; // v!的逆元
//            // 计算(inv_v)^col mod mod
//            for (int t = 0; t < col; ++t) {
//                part = part * inv_v % mod;
//            }
//            part = part * inv_fact[col] % mod; // 乘以col!的逆元
//            ans = ans * part % mod; // 累乘到总答案
//
//            i = j;
//        }
//
//        // 无合法分组 或 所需图案数超过现有徽章数，答案为0
//        if (!flag || k > m) {
//            cout << "0\n";
//            continue;
//        }
//
//        // 计算徽章分配的排列数：m*(m-1)*...*(m-k+1) mod mod
//        for (int i = 0; i < k; ++i) {
//            ans = ans * ((ll)m - i) % mod;
//        }
//
//        cout << ans << "\n";
//    }
//
//    return 0;
//}