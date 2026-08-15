#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
const int mod = 1e9 + 7;
const int MAXN = 1e5 + 10;

ll p10[MAXN];
ll sum[MAXN];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    int n = s.size();

    p10[0] = 1;
    for (int i = 1; i <= n; ++i)
        p10[i] = p10[i - 1] * 10 % mod;

    for (int i = 1; i <= n; ++i)
        sum[i] = (sum[i - 1] + p10[i - 1] * i % mod) % mod;

    ll ans = 0;
    for (int i = 0; i < n; ++i) {
        ll d = s[i] - '0';

        ll cnt = (1LL * i * (i + 1) / 2) % mod;
        ll left_ = d * p10[n - i - 1] % mod * cnt % mod;

        ans = (ans + left_) % mod;
        ans = (ans + d * sum[n - i - 1] % mod) % mod;
    }

    cout << ans << "\n";

    return 0;
}

