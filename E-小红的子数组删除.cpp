//#include<iostream>
//#include<string>
//#include<vector>
//#include<set>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 2e5 + 10;
//
//multiset<ll> left_, right_;
//int n, k, x;
//vector<ll> a;
//int m;
//
//void balance() {
//    int cnt = (m + 1) / 2;
//
//    while (left_.size() > cnt) {
//        right_.insert(*left_.rbegin());
//        left_.erase(prev(left_.end()));
//    }
//
//    while (left_.size() < cnt && !right_.empty()) {
//        left_.insert(*right_.begin());
//        right_.erase(right_.begin());
//    }
//}
//
//void add(ll val) {
//    if (left_.empty() || val <= *left_.rbegin())
//        left_.insert(val);
//    else
//        right_.insert(val);
//
//    balance();
//}
//
//void del(ll val) {
//    auto it = left_.find(val);
//    if (it != left_.end())
//        left_.erase(it);
//    else {
//        it = right_.find(val);
//        right_.erase(it);
//    }
//
//    balance();
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> k >> x;
//
//    a.resize(n + 1, 0);
//    for (int i = 1; i <= n; ++i)
//        cin >> a[i];
//
//    m = n - k;
//
//    if (m == 0) {
//        cout << (x == 0 ? 1 : 0) << "\n";
//        return 0;
//    }
//
//    int ans = 0;
//
//    for (int i = k + 1; i <= n; ++i)
//        add(a[i]);
//
//    if (m & 1)
//        ans += (*left_.rbegin() == x) ? 1 : 0;
//    else
//        ans += ((*left_.rbegin() + *right_.begin()) == 2 * x) ? 1 : 0; 
//
//    for (int i = 2; i <= n - k + 1; ++i) {
//        add(a[i - 1]);
//        del(a[i + k - 1]);
//
//        if (m & 1)
//            ans += (*left_.rbegin() == x) ? 1 : 0;
//        else
//            ans += (*left_.rbegin() + *right_.begin() == 2 * x) ? 1 : 0; 
//    }
//
//    cout << ans << "\n";
//
//    return 0;
//}