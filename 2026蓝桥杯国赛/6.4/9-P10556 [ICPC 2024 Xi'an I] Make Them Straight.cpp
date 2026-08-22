////
////
//////https://www.luogu.com.cn/problem/P10556
////
//// 
//// //××没有考虑第一项也可以变的情况
////#include<iostream>
////#include<vector>
////#include<algorithm>
////#include<unordered_map>
////using namespace std;
////
////typedef long long ll;
////
////int main() {
////    int n;
////    cin >> n;
////
////    vector<int> a(n + 1), b(n + 1);
////    for (int i = 1; i <= n; ++i)
////        cin >> a[i];
////
////    ll total = 0; 
////    for (int i = 1; i <= n; ++i) {
////        cin >> b[i];
////        total += b[i];
////    }
////
////    unordered_map<ll, ll> mp;
////    for (int i = 2; i <= n; ++i) {
////        if ((a[i] - a[1]) >= 0 && (a[i] - a[1]) % (i - 1) == 0) {
////            ll p = (a[i] - a[1]) / (i - 1);
////            if (p <= 1000000) 
////                mp[p] += b[i];
////        }
////    }
////
////    ll mx = 0;
////    for (auto it : mp) 
////        mx = max(mx, it.second);
////    
////    cout << total - (mx + b[1]) << "\n";
////
////    return 0;
////}
//
//
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<unordered_map>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 1e6;
//ll save[MAXN + 10];
//
//int main() {
//    int n;
//    cin >> n;
//
//    vector<int> a(n + 1), b(n + 1);
//    for (int i = 1; i <= n; ++i)
//        cin >> a[i];
//
//    ll total = 0;
//    for (int i = 1; i <= n; ++i) {
//        cin >> b[i];
//        total += b[i];
//    }
//
//    vector<int>touch;
//    ll mx = 0;
//
//    for (int k = 0; k <= MAXN; ++k) {
//        //在公差k的情况下能保留的点
//        //(i-1)*k<=MAXN
//        int limit = (k == 0) ? n : min(n, MAXN / k + 1);
//
//        for (int i = 1; i <= limit; ++i) {
//            ll A1 = a[i] - 1LL * (i - 1) * k;
//
//            if (A1 >= 0 && A1 <= MAXN) {
//                if (save[A1] == 0)
//                    touch.push_back(A1);
//                save[A1] += b[i];
//
//                mx = max(mx, save[A1]);
//            }
//        }
//
//        for (int i : touch)
//            save[i] = 0;
//        touch.clear();
//    }
//
//    cout << total - mx << "\n";
//
//
//    return 0;
//}
