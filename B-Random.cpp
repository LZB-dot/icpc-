//#include<iostream>
//#include<vector>
//#include <random>
//#include <chrono> 
//using namespace std;
//
//#define ll long long
//
//ll gcd(ll a, ll b) {
//    while (b) {
//        ll tmp = a % b;
//        a = b;
//        b = tmp;
//    }
//    return a;
//}
//
//int main() {
//
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--) {
//        int n;
//        cin >> n;
//        vector<ll>nums(n);
//        for (int i = 0; i < n; ++i)
//            cin >> nums[i];
//        bool flag = true;
//        for (int i = 0; i < n; ++i) {
//            for (int j = i + 1; j < n; ++j) {
//                if (gcd(nums[i], nums[j]) != 1) {
//                    cout << nums[i] << " " << nums[j] << "\n";
//                    flag = false;
//                    break;
//                }
//            }
//            if (!flag)
//                break;
//        }
//
//        if (flag)
//            cout << "-1" << "\n";
//    }
//    return 0;
//}