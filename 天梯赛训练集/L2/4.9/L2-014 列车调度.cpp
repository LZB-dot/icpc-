//////一条轨道可以加入多台火车
////
////#include<iostream>
////#include<vector>
////#include<string>
////#include<cstdio>
////#include<algorithm>
////#include<cmath>
////#include<unordered_map>
////#include<unordered_set>
////#include<queue>
////#include<cstring>
////
////using namespace std;
////
////const int MAXN = 510;
////typedef long long ll;
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////
////    int n;
////    cin >> n;
////
////    priority_queue<int>pq;
////    int x;
////    int ans = 0;
////    int cur = n;
////    for (int i = 0; i < n; ++i) {
////        cin >> x;
////        while (!pq.empty() && pq.top() == cur) {
////            pq.pop();
////            cur--;
////        }
////
////        pq.push(x);
////        ans = max(ans, (int)pq.size());
////    }
////
////    cout << ans << "\n";
////
////    return 0;
////}
////
////
//
//
//
//
//#include<iostream>
//#include<vector>
//#include<string>
//#include<cstdio>
//#include<algorithm>
//#include<cmath>
//#include<unordered_map>
//#include<unordered_set>
//#include<queue>
//#include<cstring>
//
//using namespace std;
//
//const int MAXN = 510;
//typedef long long ll;
//int n;
//vector<int>a;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n;
//    a.resize(n);
//    int x;
//    int ans = 0;
//    int cur = n;
//    for (int i = 0; i < n; ++i) 
//        cin >> a[i];
//    
//    vector<int> tails;
//    for (int x : a) {
//        auto it = lower_bound(tails.begin(), tails.end(), x);
//        if (it == tails.end()) 
//            tails.push_back(x);  
//        else 
//            *it = x;   
//    }
//
//    cout << tails.size() << "\n";
//
//    return 0;
//}
//
//
