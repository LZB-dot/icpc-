//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//#define ll long long
//
//int bs(const vector<pair<int, int>>& nums, int target) {
//    int l = 0, r = nums.size() - 1; 
//    int ans = -1;
//    while (l <= r) {
//        int mid = l + ((r - l) >> 1);
//        if (nums[mid].first <= target) {
//            ans = mid;
//            l = mid + 1;
//        }
//        else
//            r = mid - 1;
//    }
//    return ans;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    cout.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--) {
//        int n, m;
//        cin >> n >> m;
//        vector<pair<int, int>>nums(n);
//        for (int i = 0; i < n; ++i) {
//            cin >> nums[i].first;
//            nums[i].second = i;
//        }
//        sort(nums.begin(), nums.end());
//
//        vector<ll>pre(n + 1, 0);
//        for (int i = 0; i < n; ++i) {
//            pre[i + 1] = pre[i] + nums[i].first;
//        }
//
//        vector<ll>ans(n, 0);
//        for (int i = 0; i < n; ++i) {
//            int target = m - nums[i].first;
//            int idx = bs(nums, target);
//
//            ll people = 0;//小于m的人数
//            ll no = 0;   //大于m的贡献
//
//            if (idx == -1) {
//                people = 0;
//                no = pre[n] - pre[0] - nums[i].first; 
//            }
//            else {
//                people = idx + 1; 
//                no = pre[n] - pre[idx + 1];
//
//                if (i <= idx) {
//                    people--;  
//                }
//                else {
//                    no -= nums[i].first;  
//                }
//            }
//
//            ans[nums[i].second] = people * nums[i].first - no;
//        }
//
//        for (int i = 0; i < n; ++i)
//            cout << ans[i] << " ";
//        cout << endl;
//    }
//
//    return 0;
//}