//#include <iostream>
//#include <vector>
//#include <unordered_set>
//#include <map>
//#include <algorithm>
//#include <stack>
//#include <queue>
//using namespace std;
//
//struct Node {
//    vector<int>nums;
//    int cnt;
//};
//
//bool cmp(const Node& a, const Node& b) {
//    if (a.cnt == b.cnt)
//        return a.nums < b.nums;
//    return a.cnt > b.cnt;
//}
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, m;
//    cin >> n >> m;
//
//    map<vector<int>, int>mp;
//
//    for (int i = 0; i < n; ++i) {
//        vector<int>tmp(m);
//        for (int j = 0; j < m; ++j)
//            cin >> tmp[j];
//        mp[tmp]++;
//    }
//
//    vector<Node>ans;
//    for (auto it : mp)
//        ans.push_back({ it.first,it.second });
//
//    sort(ans.begin(), ans.end(), cmp);
//
//    cout << ans.size() << "\n";
//    for (auto it : ans) {
//        cout << it.cnt << " ";
//        vector<int>tmp = it.nums;
//        for (int i = 0; i < tmp.size(); ++i) {
//            if (i)
//                cout << " ";
//            cout << tmp[i];
//        }
//        cout << "\n";
//    }
//
//    return 0;
//}