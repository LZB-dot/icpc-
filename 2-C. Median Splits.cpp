////#include <iostream>
////#include <vector>
////#include <unordered_map>
////#include <algorithm>
////
////using namespace std;
////
////typedef long long ll;
////
////
////void solve() {
////    ll n, k;
////    cin >> n >> k;
////    vector<ll>nums(n + 1);
////    vector<ll>pre(n + 1);
////
////    for (int i = 1; i <= n; ++i) {
////        cin >> nums[i];
////        pre[i] = pre[i - 1];
////        if (nums[i] <= k)
////            pre[i] += 1;
////    }
////
////
////    for (int i = 1; i <= n - 2; ++i) {
////        int l = pre[i];
////        int ls = (i + 1) >> 1;
////        for (int j = i + 1; j <= n - 1; ++j) {
////
////            int m = pre[j] - pre[i];
////            int ms = (j - i + 1) >> 1;
////            int r = pre[n] - pre[j];
////            int rs = (n - j + 1) >> 1;
////
////            bool fl = l >= ls;
////            bool fm = m >= ms;
////            bool fr = r >= rs;
////
////            if ((fl && fm && fr) || (fl && fm && !fr)
////                || (fl && !fm && fr) || (!fl && fm && fr)) {
////                cout << "YES\n";
////                return;
////            }
////        }
////    }
////    cout << "NO\n";
////    return;
////}
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////    int T;
////    cin >> T;
////    while (T--)
////        solve();
////
////    return 0;
////}
//
//
//#include<iostream>
//
//using namespace std;
//
//const int MAXN = 2e5 + 10;
//
//int n, k;
//int arr[MAXN];
//int pre[MAXN], suf[MAXN];
//
//void solve(){
//    cin >> n >> k;
//    for (int i = 1; i <= n; i++)
//        cin >> arr[i];
//
//    int left = -1, right = -1;
//    bool ans = false;
//
//    pre[0] = 0;
//    for (int i = 1; i <= n; i++)
//        pre[i] = pre[i - 1] + (arr[i] <= k);
//
//    suf[n + 1] = 0;
//    for (int i = n; i >= 1; i--)
//        suf[i] = suf[i + 1] + (arr[i] <= k);
//
//    for (int i = 1; i <= n; i++)
//        if ((pre[i] << 1) >= i) {
//            ans = ans || (left != -1 && pre[i] > 1);
//            left = ans == false ? i : left;
//        }
//
//
//    for (int i = n; i >= 1; i--)
//        if ((suf[i] << 1) >= n - i + 1) {
//            ans = ans || (right != -1 && suf[i] > 1);
//            right = ans == false ? i : right;
//        }
//
//
//    if(ans || (left != -1 && right != -1 && left < right))
//        ans = 1;
//
//    if (ans)
//        cout << "Yes" << "\n";
//    else
//        cout << "No" << "\n";
//}
//
//int main()
//{
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//
//    while (T--)
//        solve();
//
//    return 0;
//}
