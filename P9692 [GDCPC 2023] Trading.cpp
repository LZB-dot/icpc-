//#include<iostream>
//#include<vector>
//#include<map>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    int n;
//    cin >> n;
//    vector<pair<int, int>> s(n);
//    for (int i = 0; i < n; ++i) 
//        cin >> s[i].first >> s[i].second;
//    
//
//    sort(s.begin(), s.end());
//
//    ll ans = 0;
//    int l = 0, r = n - 1;
//
//    while (l < r) {
//       
//        if (s[l].first >= s[r].first)
//            break;
//
//        int k = min(s[l].second, s[r].second);
//
//        ans += (ll)k * (s[r].first - s[l].first);
//
//        s[l].second -= k;
//        s[r].second -= k;
//
//        if (s[l].second == 0) 
//            l++;
//        if (s[r].second == 0) 
//            r--;
//    }
//
//    cout << ans << "\n";
//}
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//	while (T--)
//		solve();
//
//	return 0;
//}