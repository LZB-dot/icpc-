
////https://www.luogu.com.cn/problem/CF1426D

//#include <iostream>
//#include <vector>
//#include <unordered_map>
//#include <unordered_set>
//#include <cstring>
//using namespace std;
//
//typedef long long ll;
//
//int gcd(int x, int y) {
//    while (y) {
//        int t = x % y;
//        x = y;
//        y = t;
//    }
//    return x;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//    
//    vector<ll>a(n + 1);
//    for (int i = 1; i <= n; ++i)
//        cin >> a[i];
//
//    ll sum = 0;
//    unordered_set<ll>st;
//    st.insert(sum);
//
//    int ans = 0;
//    for (int i = 1; i <= n; ++i) {
//        sum += a[i];
//        if (st.count(sum)) {
//            ++ans;
//            st.clear();
//            st.insert(sum - a[i]);
//        }
//        st.insert(sum);
//    }
//    
//    cout << ans << "\n";
//
//    return 0;
//}