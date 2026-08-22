//#include <iostream>
//#include <vector>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//    int n;
//    ll x;
//    cin >> n >> x;
//
//    vector<ll> ans;
//    ll cur = 0;
//
//    for (int i = 0; i < n; ++i) {
//        if ((i | x) == x) {
//            ans.push_back(i);
//            cur |= i;
//        }
//        else 
//            break;
//    }
//
//    while (ans.size() < n) {
//        ans.push_back(x);
//        cur |= x;
//    }
//
//    if (cur != x) 
//        ans.back() = x;
//    
//
//    for (ll i : ans)
//        cout << i << " ";
//    cout << "\n";
//
//    return;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--) 
//        solve();
//    
//    return 0;
//}