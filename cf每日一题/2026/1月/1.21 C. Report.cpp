//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//
//#define ll long long
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, m;
//    cin >> n >> m;
//    vector<ll> nums(n);
//    for (int i = 0; i < n; ++i)
//        cin >> nums[i];
//
//    vector<pair<int, int>> ops(m);
//    for (int i = 0; i < m; ++i)
//        cin >> ops[i].first >> ops[i].second;
//
//    // 从后往前筛选有效操作
//    vector<pair<int, int>> valid;
//    int max_r = 0;
//    for (int i = m - 1; i >= 0; --i) {
//        if (ops[i].second > max_r) {
//            valid.push_back(ops[i]);
//            max_r = ops[i].second;
//        }
//    }
//    //变成正序处理，此时valid中r是严格递减
//    reverse(valid.begin(), valid.end()); 
//
//    vector<ll> res = nums;
//    if (max_r > 0) {
//        // 对前 max_r 个元素排序，只有这些元素会被影响到
//        vector<ll> sorted(nums.begin(), nums.begin() + max_r);
//        sort(sorted.begin(), sorted.end());
//
//        int left = 0, right = max_r - 1;
//        //刚开始的r就是最大的r
//        int cur_r = max_r;
//        //两次操作只有下一次的next_r到这一次的cur_r会被影响一次
//        for (int i = 0; i < valid.size(); ++i) {
//            int t = valid[i].first;
//            //考虑最后一次
//            int next_r = (i + 1 < valid.size()) ? valid[i + 1].second : 0;
//
//            // 填充 [next_r, cur_r) 区间
//            for (int j = cur_r - 1; j >= next_r; --j) {
//                if (t == 1) { // 升序操作
//                    res[j] = sorted[right--];
//                }
//                else { // 降序操作
//                    res[j] = sorted[left++];
//                }
//            }
//            cur_r = next_r;
//        }
//    }
//
//    for (ll num : res)
//        cout << num << " ";
//    cout << endl;
//
//    return 0;
//}