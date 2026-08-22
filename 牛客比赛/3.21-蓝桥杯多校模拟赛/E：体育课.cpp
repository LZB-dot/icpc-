//#include<iostream>
//#include<vector>
//#include<cstring>
//#include<algorithm>
//#include<cmath>
//#include<unordered_set>
//#include<unordered_map>
//#include<queue>
//using namespace std;
//
//typedef unsigned long long ull;
//typedef long long ll;
//
//int n;
//ll sum;
//ll C[15]; 
//vector<bool>vis;
//
//void init() {
//    int m = n - 1; 
//
//    for (int k = 0; k <= m; ++k) {
//        ll p1 = 1;
//        for (int i = 0; i < k; ++i) 
//            p1 *= (m - i);
//        
//        ll p2 = 1;
//        for (int i = 1; i <= k; ++i) 
//            p2 *= i;
//        
//        C[k] = p1 / p2;
//    }
//}
//
//bool dfs(int pos, ll total, vector<int>& ans) {
//    if (pos == n) 
//        return total == sum ? 1 : 0;
//
//    for (int i = 1; i <= n; ++i) {
//        if (vis[i]) 
//            continue;
//
//        ll cur = total + 1LL * i * C[pos];
//        if (cur > sum) 
//            continue; 
//
//        vis[i] = true;
//        ans.push_back(i);
//        if (dfs(pos + 1, cur, ans)) 
//            return true;
//        
//        ans.pop_back();
//        vis[i] = false;
//    }
//    return false;
//}
//
//int main() {
//    cin >> n >> sum;
//    init();
//    vis.resize(n + 1, false);
//    vector<int>ans;
//    dfs(0, 0, ans);
//
//    for (int i : ans)
//        cout << i << " ";
//    cout << "\n";
//    return 0;
//}