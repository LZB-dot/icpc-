////#include<iostream>
////#include<vector>
////#include<map>
////#include<algorithm>
////using namespace std;
////
////typedef long long ll;
////
////const int MOD = 998244353;
////
////void solve() {
////	ll n, x;
////	cin >> n >> x;
////
////	vector<ll>a(n + 1, 0);
////
////	bool f = 1;
////	for (int i = 1; i <= n; ++i) {
////		cin >> a[i];
////		if (a[i] + 1 >= x)
////			f = 0;
////	}
////
////	if (f) {
////		ll sum = 0;
////		for (int i = 1; i <= n; ++i)
////			sum = (a[i] + sum) % MOD;
////		cout << sum << "\n";
////	}
////	else {
////		ll add = 1;
////
////		vector<ll>t;
////
////		for (int i = 1; i <= n; ++i) {
////			if (a[i] >= x)
////				add += a[i] / x;
////
////			ll tmp = a[i] % x;
////			if (tmp != 0)
////				t.push_back(tmp);
////		}
////
////		ll ans = 0;
////		sort(t.begin(), t.end(), greater<ll>());
////
////		for (ll i :t) {
////			if (add + i >= x) {
////				add -= (x - i);
////				add++;
////			}
////			else
////				ans = (ans + i) % MOD;
////		}
////
////		while (add >= x) {
////			int cnt = add / x;
////			add = add % x + cnt;
////		}
////
////		cout << (ans + add - 1 % MOD) << "\n";
////	}
////
////}
////
////int main() {
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////	int T;
////	cin >> T;
////
////	while (T--)
////		solve();
////
////	return 0;
////}
////
////
//////
//////#include<iostream>
//////#include<vector>
//////#include<map>
//////using namespace std;
//////
//////typedef long long ll;
//////
//////const int MOD = 998244353;
//////
//////void solve() {
//////    ll n, x;
//////    cin >> n >> x;
//////
//////    vector<ll>a(n + 1, 0);
//////
//////    bool f = 1;
//////    for (int i = 1; i <= n; ++i) {
//////        cin >> a[i];
//////        if (a[i] + 1 >= x)
//////            f = 0;
//////    }
//////
//////    if (f) {
//////        ll sum = 0;
//////        for (int i = 1; i <= n; ++i)
//////            sum = (a[i] + sum) % MOD;
//////        cout << sum << "\n";
//////    }
//////    else {
//////        ll add = 1;
//////
//////        map<ll, int, greater<ll> >mp;
//////        for (int i = 1; i <= n; ++i) {
//////            if (a[i] >= x)
//////                add += a[i] / x;
//////
//////            ll tmp = a[i] % x;
//////            if (tmp == 0)
//////                continue;
//////
//////            mp[tmp]++;
//////        }
//////
//////        ll ans = 0;
//////
//////        for (auto it : mp) {
//////            int k = it.second;
//////            int w = it.first;
//////
//////            if (add + it.first >= x) {
//////                ll need = x - w;
//////                int c = add / need;
//////
//////                int tmp = min(c, k);
//////                add -= tmp * need;
//////                add += tmp;
//////                k -= tmp;
//////            }
//////
//////            if (k > 0)
//////                ans = (ans + k * w % MOD) % MOD;
//////        }
//////
//////        while (add >= x) {
//////            int cnt = add / x;
//////            add = add % x + cnt;
//////        }
//////
//////        cout << (ans + add - 1 % MOD) << "\n";
//////    }
//////
//////}
//////
//////int main() {
//////    ios::sync_with_stdio(false);
//////    cin.tie(nullptr);
//////
//////    int T;
//////    cin >> T;
//////
//////    while (T--)
//////        solve();
//////
//////    return 0;
//////}
//
//
//#include<iostream>
//#include<vector>
//#include<map>
//using namespace std;
//
//typedef long long ll;
//typedef __int128 i128;
//
//const int MOD = 998244353;
//
//void solve() {
//	ll n, x;
//	cin >> n >> x;
//
//	vector<ll>a(n + 1, 0);
//
//	bool f = 1;
//	for (int i = 1; i <= n; ++i) {
//		cin >> a[i];
//		if (a[i] + 1 >= x)
//			f = 0;
//	}
//
//	if (f || x == 1) {
//		ll sum = 0;
//		for (int i = 1; i <= n; ++i)
//			sum = (a[i] + sum) % MOD;
//		cout << sum << "\n";
//	}
//	else {
//		i128 add = 0;
//
//		map<ll, int, greater<ll> >mp;
//		for (int i = 1; i <= n; ++i) {
//			if (a[i] >= x)
//				add += a[i] / x;
//
//			ll tmp = a[i] % x;
//			if (tmp == 0)
//				continue;
//
//			mp[tmp]++;
//		}
//
//		ll ans = 0;
//
//		for (auto it : mp) {
//			ll w = it.first;
//			ll k = it.second;
//
//			ll need = x - w - 1;
//			if (need == 0)
//				continue;
//
//			i128 c = min((i128)k, add / need);
//			add -= c * need;
//			k -= c;
//
//			if (k > 0) {
//				ans = (ans + w + (ll)add) % MOD;
//				ans = (ans + (k - 1) % MOD * w % MOD) % MOD;
//				add = 0;
//			}
//		}
//
//		cout << (ans + (ll)(add % (x - 1)) % MOD) << "\n";
//	}
//
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//
//	while (T--)
//		solve();
//
//	return 0;
//}
//
