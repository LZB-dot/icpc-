////#include<iostream>
////#include<vector>
////#include<string>
////#include<cstdio>
////#include<algorithm>
////#include<cmath>
////#include<unordered_map>
////#include<unordered_set>
////
////using namespace std;
////
////int n;
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////
////    cin >> n;
////    vector<unordered_set<int>>nums(n + 1);
////
////    int s;
////    for (int i = 1; i <= n; ++i) {
////        cin >> s;
////        int x;
////        for (int j = 0; j < s; ++j) {
////            cin >> x;
////            nums[i].insert(x);
////        }
////    }
////
////    int m;
////    cin >> m;
////
////    while (m--) {
////        int a, b;
////        cin >> a >> b;
////
////        unordered_set<int>st;
////        int x = 0;//都有的不相等整数的个数
////        int y;//一共不相等整数的个数
////        for (int i : nums[a]) {
////            if (nums[b].count(i))
////                ++x;
////            st.insert(i);
////        }
////
////        for (int i : nums[b])
////            st.insert(i);
////
////        y = st.size();
////        double ans = (double) x / y * 100;
////        printf("%.2lf%%\n", ans);
////    }
////    return 0;
////}
//
//#include<iostream>
//#include<vector>
//#include<string>
//#include<cstdio>
//#include<algorithm>
//#include<cmath>
//#include<unordered_map>
//#include<unordered_set>
//
//using namespace std;
//
//int n;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n;
//    vector<unordered_set<int>>nums(n + 1);
//
//    int s;
//    for (int i = 1; i <= n; ++i) {
//        cin >> s;
//        int x;
//        for (int j = 0; j < s; ++j) {
//            cin >> x;
//            nums[i].insert(x);
//        }
//    }
//
//    int m;
//    cin >> m;
//
//    while (m--) {
//        int a, b;
//        cin >> a >> b;
//
//        int x = 0;//都有的不相等整数的个数
//        int y;//一共不相等整数的个数
//        for (int i : nums[a]) {
//            if (nums[b].count(i))
//                ++x;
//        }
//
//        y = nums[a].size() + nums[b].size() - x;
//        double ans = (double)x / y * 100;
//        printf("%.2lf%%\n", ans);
//    }
//    return 0;
//}