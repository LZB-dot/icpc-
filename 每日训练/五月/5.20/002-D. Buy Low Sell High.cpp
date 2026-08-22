//#include<iostream>
//#include<queue>
//using namespace std;
//
//typedef long long ll; 
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(0);
//
//    int n;
//    cin >> n;
//    priority_queue<ll, vector<ll>, greater<ll>> q;
//
//    ll ans = 0;
//    for (int i = 0; i < n; ++i) {
//        ll x;
//        cin >> x;
//        if (!q.empty() && q.top() < x) {
//            ans += x - q.top();
//            q.pop();
//            q.push(x);
//        }
//        q.push(x);
//    }
//
//    cout << ans << endl;
//    return 0;
//}