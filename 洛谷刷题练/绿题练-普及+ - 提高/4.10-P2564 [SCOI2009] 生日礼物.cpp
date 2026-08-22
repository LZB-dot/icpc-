//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <cmath>     
//#include <cstdio>  
//#include <unordered_set>
//#include <queue>
//#include <climits>
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 100005; 
//
//int main() {
//    int n, k;
//    cin >> n >> k;
//
//    vector<pair<ll, int>> tmp; 
//
//    for (int i = 0; i < k; ++i) {
//        int s;
//        cin >> s;
//        ll x;
//        for (int j = 0; j < s; ++j) {
//            cin >> x;
//            tmp.push_back({ x,i });
//        }
//    }
//
//    sort(tmp.begin(), tmp.end());
//
//    vector<int>cnt(k, 0);
//    int kind = 0;
//    ll ans = LLONG_MAX;
//    int l = 0;
//    for (int r = 0; r < n; ++r) {
//        int color = tmp[r].second;
//
//        if (cnt[color] == 0)
//            kind++;
//        cnt[color]++;
//
//        while (kind == k) {
//            ans = min(ans, tmp[r].first - tmp[l].first);
//
//            int lcolor = tmp[l].second;
//            cnt[lcolor]--;
//            if (cnt[lcolor] == 0)
//                kind--;
//
//            ++l;
//        }
//    }
//
//    cout << ans << "\n";
//
//    return 0;
//}