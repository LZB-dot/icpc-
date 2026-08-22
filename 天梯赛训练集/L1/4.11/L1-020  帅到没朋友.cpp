//#include <iostream>
//#include <vector>
//#include <algorithm>
//
//using namespace std;
//
//const int MAXN = 1e5 + 10;
//bool vis[MAXN];
//bool out[MAXN];
//
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//    for (int i = 0; i < n; ++i) {
//        int k;
//        cin >> k;
//        vector<int>tmp(k);
//        for (int j = 0; j < k; ++j)
//            cin >> tmp[j];
//
//        bool f = 0;
//        for (int j = 0; j < k; ++j) {
//            for (int a = j + 1; a < k; ++a) {
//                if (tmp[j] != tmp[a]) {
//                    f = 1;
//                    break;
//                }
//            }
//            if (f)
//                break;
//        }
//
//        if (f) {
//            for (int j : tmp)
//                vis[j] = 1;
//        }
//    }
//
//    int k;
//    cin >> k;
//    bool f = 0;
//    vector<int>ans;
//    for (int i = 0; i < k; ++i) {
//        int x;
//        cin >> x;
//        if (!vis[x]&&!out[x]) {
//            ans.push_back(x);
//            f = 1;
//            out[x] = 1;
//        }
//    }
//
//    if (!f)
//        cout << "No one is handsome\n";
//    else {
//        for (int i = 0; i < ans.size(); ++i) {
//            if (i)
//                printf(" ");
//            printf("%05d", ans[i]);
//        }
//        printf("\n");
//    }
//
//    return 0;
//}