//#include<iostream>
//#include<vector>
//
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
//    string s;
//    cin >> s;
//
//    ll total = 1LL * n * (n + 1) / 2;
//    ll minus = 0;
//
//    ll len = 1;
//    for (int i = 1; i < n; ++i) {
//        if (s[i] == s[i - 1])
//            len++;
//        else {
//            minus += len * (len + 1) / 2;
//            len = 1;
//        }
//    }
//
//    minus += len * (len + 1) / 2;
//
//    ll ans = total - minus;
//    cout << ans << "\n";
//
//    return 0;
//}