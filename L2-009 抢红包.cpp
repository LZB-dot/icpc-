//#include <iostream>
//#include <cstdio>
//#include <vector>
//#include <cmath>
//#include <unordered_set>
//#include <algorithm>
//using namespace std;
//
//typedef long long ll;
//
//bool cmp(const vector<int>& a, const vector<int>& b) {
//    if (a[0] != b[0]) 
//        return a[0] > b[0];
//    if (a[1] != b[1]) 
//        return a[1] > b[1];
//    return a[2] < b[2];
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//    
//    vector<vector<int>>ans(n + 1, vector<int>(3, 0));
//    for (int i = 1; i <= n; ++i) {
//        ans[i][2] = i;
//        int k;
//        cin >> k;
//        int a, b;
//        for (int j = 1; j <= k; ++j) {
//            cin >> a >> b;
//            ans[i][0] -= b;
//            ans[a][1]++;
//            ans[a][0] += b;
//        }
//    }
//
//    sort(ans.begin() + 1 , ans.end(), cmp);
//
//    for (int i = 1; i <= n; ++i)
//        printf("%d %.2lf\n", ans[i][2], ans[i][0] / 100.0);
//    
//    return 0;
//}