//#include<iostream>
//#include<vector>
//#include<unordered_map>
//using namespace std;
//
//inline int read() {
//    char c;
//    int num = 0;
//
//    while ((c = getchar()) == ' ' || c == '\r' || c == '\n');
//
//    bool flag = 0;
//    if (c == '-')
//        flag = 1;
//    else
//        num = c - '0';
//
//    while (isdigit(c = getchar()))
//        num = num * 10 + c - '0';
//
//    return flag ? -num : num;
//}
//
//void solve() {
//    int n = read();
//    vector<int> nums(n + 1); 
//    for (int i = 1; i <= n; ++i)
//        nums[i] = read();
//
//    vector<bool> vis(n + 1, false); 
//    for (int i = 1; i <= n; ++i) {
//        if (vis[i]) 
//            continue;  
//        vector<int> tmp;
//        unordered_map<int,int>mp;
//        int idx = i;
//        while (idx <= n) {
//            vis[idx] = true;
//            tmp.push_back(idx);
//            mp[nums[idx]]++;
//            idx *= 2; 
//        }
//
//        for (int j : tmp)
//            if (mp.count(j) == 0) {
//                cout << "NO\n";
//                return;
//            }
//    }
//
//    cout << "YES\n";
//}
//
//int main() {
//    int T = read();
//    while (T--) {
//        solve();
//    }
//
//    return 0;
//}