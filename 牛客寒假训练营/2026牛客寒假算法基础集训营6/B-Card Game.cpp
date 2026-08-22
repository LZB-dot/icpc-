//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//
//using ll = long long;
//const int MOD = 998244353;
//const int MAXN = 200005;
//
//ll fac[MAXN];
//
//void build() {
//    fac[0] = 1;
//    for (int i = 1; i < MAXN; ++i) {
//        fac[i] = fac[i - 1] * i % MOD;
//    }
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    build();
//    int T;
//    cin >> T;
//    while (T--) {
//        int n;
//        cin >> n;
//        vector<int> a(n), b(n);
//        for (int i = 0; i < n; ++i) 
//            cin >> a[i];
//        for (int i = 0; i < n; ++i) 
//            cin >> b[i];
//
//        sort(a.begin(), a.end(), greater<int>());
//        sort(b.begin(), b.end());
//
//        int k = 0;
//        //把a分成两部分，一份是大于b中最小值，这部分一定是可以得分的，也就是最高分
//        //另一部分是无法得分的
//        //两部分都可以任意排列
//        for (int i = 0; i < n; ++i) {
//            if (a[i] > b[0])
//                k++;
//            else
//                break;
//        }
//        
//        ll ans = fac[k] * fac[n - k] % MOD;
//        cout << ans << endl;
//    }
//    return 0;
//}