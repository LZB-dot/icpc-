//#include<iostream>
//#include<vector>
//#include<queue>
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
//
//    ll ans = 0;
//    priority_queue<int, vector<int>, greater<int>> min_heap;
//
//    for (int i = 0; i < n; ++i) {
//        int p;
//        cin >> p;
//
//        if (!min_heap.empty() && min_heap.top() < p) {
//            ans += (p - min_heap.top());
//            min_heap.pop();
//            min_heap.push(p);
//        }
//
//        min_heap.push(p);
//    }
//
//    cout << ans << "\n";
//    return 0;
//}