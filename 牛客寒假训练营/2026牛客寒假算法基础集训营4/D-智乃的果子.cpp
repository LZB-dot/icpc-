//#include<iostream>
//#include<queue>
//#include<unordered_map>
//using namespace std;
//
//#define ll long long
//const int mod = 1e9 + 7;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> min_heap;
//    unordered_map<ll, ll> map;
//
//    for (int i = 0; i < n; ++i) {
//        ll c, w;
//        cin >> c >> w;
//        map[w] += c;
//    }
//
//    for (auto i : map) 
//        min_heap.push({ i.first,i.second });
//    
//
//    ll ans = 0;
//    while (!min_heap.empty()) {
//
//        ll cur = min_heap.top().first;
//        ll total = 0;
//        while (!min_heap.empty() && min_heap.top().first == cur) {
//            total += min_heap.top().second;
//            min_heap.pop();
//        }
//
//        if (total > 1) {
//            ll cnt = total / 2;
//            ll neww = cur * 2;       
//            ll remain = total % 2; 
//
//            ll cost = (cnt % mod) * (neww % mod) % mod;
//            ans = (ans + cost) % mod;
//
//            if (cnt > 0) 
//                min_heap.push({ neww,cnt });
//            
//            if (remain > 0) 
//                min_heap.push({ cur,remain });
//            
//        }
//        else if (total == 1) {
//            if (min_heap.empty()) 
//                break;
//
//            ll nextw = min_heap.top().first;
//            ll nextc = 0;
//            while (!min_heap.empty() && min_heap.top().first == nextw) {
//                nextc += min_heap.top().second;
//                min_heap.pop();
//            }
//
//            ll cost = ((cur % mod) + (nextw % mod)) % mod;
//            ans = (ans + cost) % mod;
//
//            min_heap.push(make_pair(cur + nextw, 1));
//
//            if (nextc > 1) {
//                min_heap.push({ nextw, nextc - 1 });
//            }
//        }
//    }
//
//    cout << ans % mod << "\n";
//    return 0;
//}