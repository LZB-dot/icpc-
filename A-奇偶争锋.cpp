//#include<iostream>
//#include<vector>
//#include<cstring>
//#include<queue>
//using namespace std;
//
//typedef long long ll;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    int n;
//    cin >> n;
//
//    priority_queue<ll>pq1, pq2;
//    ll a;
//    for (int i = 0; i < n; ++i) {
//        cin >> a;
//        if (a & 1)
//            pq1.push(a);
//        else
//            pq2.push(a);
//    }
//
//    if (pq1.empty()) {
//        while (!pq2.empty()) {
//            cout << pq2.top() << " ";
//            pq2.pop();
//        }
//        return 0;
//    }
//
//    if (pq2.empty()) {
//        while (!pq1.empty()) {
//            cout << pq1.top() << " ";
//            pq1.pop();
//        }
//        return 0;
//    }
//
//    ll p1 = pq1.top();
//    ll p2 = pq2.top();
//    cout << max(p1, p2) << " ";
//
//    bool flag1 = true; 
//    bool flag2 = true; 
//
//    for (int i = 1; i <= n - 1; ++i) { 
//        if (!pq2.empty()) {
//            if (flag1) 
//                p1 += pq2.top();
//            pq2.pop();
//        }
//        else 
//            flag1 = false;
//        
//        if (!pq1.empty()) {
//            if (flag2) 
//                p2 += pq1.top();
//            pq1.pop();
//        }
//        else 
//            flag2 = false;
//        
//
//        if (!flag1) 
//            p1 = 0;
//        if (!flag2) 
//            p2 = 0;
//
//        cout << max(p1, p2) << " ";
//    }
//
//    return 0;
//}