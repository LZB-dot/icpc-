
////https://www.luogu.com.cn/problem/CF1514C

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
//    ll ans = 1;
//    vector<int> a;
//
//    for (int i = 1; i < n; ++i)
//        if (gcd(i, n) == 1) {
//            ans = (ans * i) % n;
//            a.push_back(i);
//        }
//
//    if (ans == 1) {
//        cout << a.size() << "\n";
//        for (int i : a)
//            cout << i << " ";
//    }
//    else {
//        cout << a.size() - 1 << "\n";
//        for (int i : a) 
//            if (i != ans)
//                cout << i << " "; 
//    }
//    cout << "\n";
//    return 0;
//}