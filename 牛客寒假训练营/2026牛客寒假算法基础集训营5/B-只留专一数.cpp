//#include<iostream>
//#include<vector>
//#include<cmath>
//using namespace std;
//
//bool isPrimePower(int x) {
//    if (x == 1) 
//        return true; 
//
//    int cnt = 0;
//    int tmp = x;
//    for (int p = 2; p * p <= tmp; ++p) {
//        if (tmp % p == 0) {
//            cnt++;
//            if (cnt > 1) 
//                return false; 
//
//            while (tmp % p == 0) {
//                tmp /= p;
//            }
//        }
//    }
//
//    if (tmp > 1) {
//        cnt++;
//    }
//
//    return cnt == 1;
//}
//
//int main() {
//    int T;
//    cin >> T;
//    while (T--) {
//        int n;
//        cin >> n;
//        vector<int> nums(n);
//
//        bool flag = false;
//        for (int i = 0; i < n; ++i) {
//            cin >> nums[i];
//        }
//        for (int num : nums) {
//            if (isPrimePower(num)) {
//                flag = true;
//                break;
//            }
//        }
//        if (flag)
//            cout << "YES" << endl;
//        else
//            cout << "NO" << endl;
//    }
//
//    return 0;
//}