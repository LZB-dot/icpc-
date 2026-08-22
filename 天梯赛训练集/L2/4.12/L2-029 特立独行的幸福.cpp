//#include<iostream>
//#include<vector>
//#include<unordered_set>
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 1e5 + 10;
//bool vis[MAXN];
//vector<pair<int, int>> valid;
//
//int check(int x) {
//    ll y = x;
//    unordered_set<ll> st;
//    while (y != 1) {
//        ll cur = 0;
//        ll tmp = y;
//        while (tmp) {
//            int t = tmp % 10;
//            tmp /= 10;
//            cur += t * t;
//        }
//        if (st.count(cur))
//            return -1;
//        st.insert(cur);
//        vis[cur] = 1;
//        y = cur;
//    }
//    return st.size();
//}
//
//bool isPrime(int x) {
//    if (x < 2)
//        return false;
//    for (int i = 2; i * i <= x; ++i)
//        if (x % i == 0) 
//            return false;
//    return true;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int l, r;
//    cin >> l >> r;
//
//    for (int i = l; i <= r; ++i) {
//        if (vis[i])
//            continue;
//
//        int cur = check(i);
//        if (cur == -1)
//            continue;
//
//        valid.push_back({ i,cur });
//    }
//
//    bool has = false;
//    for (auto it : valid) {
//        int x = it.first;
//        int y = it.second;
//        if (vis[x])
//            continue;
//
//        if (isPrime(x))
//            y *= 2;
//        cout << x << " " << y << "\n";
//        has = true;
//    }
//    if (!has) 
//        cout << "SAD\n";
//
//    return 0;
//}