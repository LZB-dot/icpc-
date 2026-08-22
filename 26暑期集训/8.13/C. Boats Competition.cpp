//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//void solve() {
//
//    int n;
//    cin >> n;
//    vector<int> cnt(55, 0);
//
//    for (int i = 1; i <= n; ++i) {
//        int x;
//        cin >> x;
//        cnt[x]++;
//    }
//
//    int mx = 0;
//    for (int s = 2; s <= 100; ++s) {
//        int cur = 0;
//        for (int x = 1; x * 2 <= s; ++x){
//            int y = s - x;
//            if (y > 50)
//                continue;
//            if (cnt[x] == 0 || cnt[y] == 0)
//                continue;
//
//            if (x == y)
//                cur += cnt[x] / 2;
//            else
//                cur += min(cnt[x], cnt[y]);
//        }
//        mx = max(mx, cur);
//    }
//    cout << mx << "\n";
//}
//
//int main(){
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    int T;
//    cin >> T;
//
//    while (T--)
//        solve();
//
//    return 0;
//}