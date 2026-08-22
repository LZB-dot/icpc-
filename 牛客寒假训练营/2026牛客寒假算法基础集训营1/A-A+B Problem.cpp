//#include<iostream>
//#include<vector>
//using namespace std;
//
//#define ll long long
//
//const int mod = 998244353;
//const int MAXN = 100;
//
//
//ll fac[MAXN + 1];
//ll inv[MAXN + 1];
//int C;
//int p[7];
//int s[10];
//int inv100;
//
//
//ll power(ll x, int n) {
//    ll ans = 1;
//    x %= mod;
//    while (n) {
//        if (n & 1)
//            ans = (ans * x) % mod;
//        x = (x * x) % mod;
//        n >>= 1;
//    }
//    return ans;
//}
//
////初始化100的逆元，和每个数字对应的灯管
//void init() {
//    s[0] = 0b1110111;
//    s[1] = 0b0100100;
//    s[2] = 0b1011101;
//    s[3] = 0b1101101;
//    s[4] = 0b0101110;
//    s[5] = 0b1101011;
//    s[6] = 0b1111011;
//    s[7] = 0b0100101;
//    s[8] = 0b1111111;
//    s[9] = 0b1101111;
//
//    inv100 = power(100, mod - 2);
//}
//
//
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    cout.tie(nullptr);
//
//    int T;
//    cin >> T;
//    init();
//
//    while (T--) {
//        cin >> C;
//        //转化为百分比
//        for (int i = 0; i < 7; ++i) {
//            cin >> p[i];
//            p[i] = (ll)p[i] * inv100 % mod;
//        }
//
//        //计算每个数字的概率
//        vector<int>digit(10, 1);
//        for (int i = 0; i < 10; ++i) {
//            for (int j = 0; j < 7; ++j) {
//                if (s[i] & (1 << j))
//                    digit[i] = (ll)digit[i] * p[j] % mod;
//                else
//                    digit[i] = (ll)digit[i] * (1 - p[j] + mod) % mod;
//            }
//        }
//
//        auto cal = [&](int x)->ll {
//            if (x == 0)
//                return (ll)digit[0] * digit[0] % mod * digit[0] % mod * digit[0] % mod;
//
//            ll ans = 1;
//            int tmp = x;
//            int len = 0;
//            while (tmp) {
//                int cur = tmp % 10;
//                ans = ans * digit[cur] % mod;
//                tmp /= 10;
//                len++;
//            }
//
//            while (len < 4) {
//                ans = ans * digit[0] % mod;
//                len++;
//            }
//
//            return ans;
//            };
//
//        ll res = 0;
//        //枚举所有可能的A
//        for (int A = 0; A <= C; ++A) {
//            int B = C - A;
//            res = (res + (cal(A) * cal(B) % mod)) % mod;
//        }
//        cout << res << endl;
//    }
//
//    return 0;
//}