//#include<iostream>
//#include<vector>
//#include<string>
//#include<algorithm>
//#include<cctype>
//#include<set>
//using namespace std;
//
//#define ll long long
//
//ll cal(ll x) {
//    string s = to_string(x);
//    reverse(s.begin(), s.end());
//    int zero = 0;
//    while (zero < s.size() && s[zero] == '0') 
//        ++zero;
//
//    return stoll(s.substr(zero));
//}
//
//
//vector<ll> getnum(ll l, ll r) {
//    string s = to_string(r);
//    int n = s.size();
//    set<ll> cands;
//    cands.insert(r);
//
//    for (int i = 0; i < n; ++i) {
//        if (s[i] == '0') 
//            continue;
//
//        string t = s;
//        t[i]--;
//
//        for (int j = i + 1; j < n; ++j) 
//            t[j] = '9';
//
//        int zero = 0;
//        while (zero < (int)t.size() && t[zero] == '0') 
//            ++zero;
//        string clean = (zero == (int)t.size()) ? "0" : t.substr(zero);
//
//        ll num = stoll(clean);
//        if (num >= l && num <= r) {
//            cands.insert(num);
//        }
//    }
//
//    string all = "";
//    for (int len = 1; len < n; ++len) {
//        all += '9';
//        ll num = stoll(all);
//        if (num >= l && num <= r) {
//            cands.insert(num);
//        }
//    }
//
//    return vector<ll>(cands.begin(), cands.end());
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    cout.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--) {
//        ll l, r;
//        cin >> l >> r;
//
//        vector<ll> nums = getnum(l, r);
//        ll ans = 0;
//        for (ll x : nums) {
//            ans = max(ans, cal(x));
//        }
//        cout << ans << '\n';
//    }
//    return 0;
//}