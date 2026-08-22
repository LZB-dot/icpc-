//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cmath>
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//    vector<int> nums(n);
//    for (int i = 0; i < n; ++i) 
//        cin >> nums[i];
//   
//
//    double tar = 0.8 * (n - 1);
//    int ans = 0;
//
//    for (int i = 0; i < n; ++i) {
//        int cur = nums[i];
//        int cnt = 0;
//        for (int j = 0; j < n; ++j) {
//            if (i == j) 
//                continue; 
//            if (nums[j] <= cur) 
//                cnt++;
//        }
//        if (cnt >= tar) 
//            ans += cur;
//    }
//
//    cout << ans << "\n";
//    return 0;
//}