//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<climits>
//#include<map>
//using namespace std;
//
//typedef long long ll;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//    vector<int>a(n + 1);
//    for (int i = 1; i <= n; ++i)
//        cin >> a[i];
//
//    map<int, int>mp;
//    int l = 1, ans = 0;
//
//    for (int r = 1; r <= n; ++r) {
//        mp[a[r]]++;
//
//        while (mp.rbegin()->first - mp.begin()->first > 1) {
//            if (--mp[a[l]] == 0)
//                mp.erase(a[l]);
//            ++l;
//        }
//
//        ans = max(ans, r - l + 1);
//    }
//
//    cout << ans << "\n";
//    return 0;
//}