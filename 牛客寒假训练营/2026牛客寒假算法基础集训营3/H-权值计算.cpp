//#include<iostream>
//#include<vector>
//#include<string>
//#include<climits>
//#include<unordered_map>
//#include<unordered_set>
//
//using namespace std;
//
//#define ll long long
//
//ll f(int l, int r, const vector<int>& s) {
//    unordered_set<int>dis;
//    ll total = 0;
//    int cnt = 0;
//    for (int i = l; i <= r; ++i) {
//        if (dis.count(s[i]) == 0) {
//            dis.insert(s[i]);
//            cnt++;
//        }
//        total += cnt;
//    }
//    return total;
//}
//
//int main() {
//
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T; 
//    cin >> T;
//    while (T--) { 
//        int n;
//        cin >> n;
//        int x;
//        unordered_map<int, vector<int>>pos;
//        for (int i = 1; i <= n; ++i) {
//            cin >> x;
//            pos[x].push_back(i);
//        }
//
//        ll ans = 0;
//        for (auto& cur : pos) {
//            int pre = 0;
//
//            for (int p : cur.second) {
//                ll r = n - p + 1;
//                ll rsum = r * (r + 1) / 2;
//                ll lchoice = p - pre;
//                ans += lchoice * rsum;
//                pre = p;
//            }
//        }
//
//        cout << ans << "\n";
//
//    }
//    return 0;
//}