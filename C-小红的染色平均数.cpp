//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//
//    vector<int> a(n + 1);
//    for (int i = 1; i <= n; ++i)
//        cin >> a[i];
//
//    string s;
//    cin >> s;
//
//    ll s0 = 0, s1 = 0;
//    int c0 = 0, c1 = 0;
//    for (int i = 0; i < n; ++i) {
//        if (s[i] == '0') {
//            s0 += a[i + 1];
//            c0++;
//        }
//        else {
//            s1 += a[i + 1];
//            c1++;
//        }
//    }
//
//    ll sum = s0 + s1;
//
//    if ((c0 * sum) % n != 0) 
//        cout << "-1\n";
//    else {
//        ll need = (c0 * sum) / n;
//        ll ans = abs(need - s0);
//        cout << ans << "\n";
//    }
//
//    return 0;
//}