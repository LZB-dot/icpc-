//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//
//typedef long long ll;
//
//int main(){
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//    vector<ll>a(n + 1);
//    a[0] = 1;
//    ll ans = 0;
//    for (int i = 1; i <= n; ++i) {
//        a[i] = a[i - 1] * i;
//        ans += a[i];
//    }
//
//    cout << ans << "\n";
//
//    return 0;
//}