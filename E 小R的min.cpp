//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, m;
//    cin >> n >> m;
//    vector<int>nums(n + 1);  
//    for (int i = 1; i <= n; ++i)
//        cin >> nums[i];
//
//    vector<vector<int>>f(n + 1, vector<int>(n + 1, 0)); 
//    for (int i = 1; i <= n; ++i) {
//        f[i][i] = nums[i];
//        for (int j = i + 1; j <= n; ++j) {
//            f[i][j] = min(f[i][j - 1], nums[j]);
//        }
//    }
//
//    vector<vector<int>>ans(n + 1, vector<int>(n + 1, 0));  
//    for (int i = 1; i <= n; ++i) {
//        for (int j = i; j <= n; ++j) {
//            vector<int>tmp;
//            for (int l = i; l <= j; ++l) {
//                for (int r = l; r <= j; ++r) {
//                    tmp.push_back(f[l][r]);
//                }
//            }
//            sort(tmp.begin(), tmp.end());
//            int s = tmp.size();
//            ans[i][j] = tmp[s / 2];
//        }
//    }
//    while (m--) {
//        int l, r;
//        cin >> l >> r;
//        cout << ans[l][r] << endl;
//    }
//
//    return 0;
//}


