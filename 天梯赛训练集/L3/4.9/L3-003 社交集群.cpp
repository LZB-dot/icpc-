//#include<iostream>
//#include<vector>
//#include<string>
//#include<algorithm>
//#include<stack>
//#include<unordered_set>
//using namespace std;
//
//const int MAXN = 1e4 + 10;
//int fa[MAXN];
//int hobby[MAXN];
//
//int find(int x) {
//    if (fa[x] != x)
//        fa[x] = find(fa[x]);
//    return fa[x];
//}
//
//void unite(int x, int y) {
//    int fx = find(x);
//    int fy = find(y);
//
//    if (fx != fy) 
//        fa[fx] = fy;
//}
//
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//    for (int i = 1; i < MAXN; ++i) {
//        fa[i] = i;
//        hobby[i] = -1;
//    }
//
//    for (int i = 1; i <= n; ++i) {
//        int k;
//        char c;
//        cin >> k >> c;
//
//        int x;
//        for (int j = 0; j < k; ++j) {
//            cin >> x;
//            if (hobby[x] == -1) 
//                hobby[x] = i;
//            else
//                unite(i, hobby[x]);
//        }
//    }
//
//    vector<int>cnt(n + 1, 0);
//    for (int i = 1; i <= n; ++i)
//        cnt[find(i)]++;
//
//    vector<int>ans;
//    for (int i = 1; i <= n; ++i)
//        if (cnt[i] != 0)
//            ans.push_back(cnt[i]);
//
//    sort(ans.begin(), ans.end(), greater<int>());
//    cout << ans.size() << "\n";
//    for (int i = 0; i < ans.size(); ++i) {
//
//        if (i == 0)
//            cout << ans[i];
//        else
//            cout << " " << ans[i];
//    }
//    cout << "\n";
//
//    return 0;
//}
