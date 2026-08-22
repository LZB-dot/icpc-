//#include<iostream>
//#include<vector>
//#include<unordered_map>
//using namespace std;
//
//typedef long long ll;
//
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//    vector<int>arr(n + 1);
//    unordered_map<int, int>mp;
//
//    bool f = 0;
//    int mx = 0;
//    for (int i = 1; i <= n; ++i) {
//        cin >> arr[i];
//        mx = max(arr[i], mx);
//        if (++mp[arr[i]] >= 3)
//            f = 1;
//    }
//
//    if (f)
//        cout << "-1\n";
//    else if (mx > n)
//        cout << "-1\n";
//    else {
//        vector<bool>vis(n + 1, 0);
//        vector<bool>visa(n + 1, 0), visb(n + 1, 0);
//
//        vector<int>a(n + 1, 0), b(n + 1, 0);
//        int ca = 0;
//        for (int i = 1; i <= n; ++i) {
//            int t = arr[i];
//            if (mp[t] == 2) {
//                if (!vis[t]) {
//                    vis[t] = 1;
//                    a[i] = t;
//                    visa[t] = 1;
//                    visb[t] = 1;
//                }
//                else
//                    b[i] = t;
//            }
//            else {
//                a[i] = t;
//                b[i] = t;
//                visa[t] = 1;
//                visb[t] = 1;
//            }
//        }
//
//        int x = 1, y = 1;
//        for (int i = 1; i <= n; ++i) {
//            if (a[i] == 0) {
//                while (visa[x])
//                    ++x;
//                a[i] = x++;
//            }
//
//            if (b[i] == 0) {
//                while (visb[y])
//                    ++y;
//                b[i] = y++;
//            }
//        }
//
//        for (int i = 1; i <= n; ++i)
//            cout << a[i] << " ";
//        cout << "\n";
//
//        for (int i = 1; i <= n; ++i)
//            cout << b[i] << " ";
//        cout << "\n";
//    }
//
//
//    return 0;
//}