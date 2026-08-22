//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//#define ll long long
//
//int main() {
//
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--) {
//        int n, m;
//        cin >> n >> m;
//
//        ll lsum = 0, rsum = 0;
//        vector<int>left(n), right(m);
//        for (int i = 0; i < n; ++i) {
//            cin >> left[i];
//            lsum += left[i];
//        }
//        for (int i = 0; i < m; ++i) {
//            cin >> right[i];
//            rsum += right[i];
//        }
//        
//        if (lsum == rsum) {
//            cout << "1" << "\n";
//            continue;
//        }
//
//        sort(left.begin(), left.end(), greater<int>());
//        sort(right.begin(), right.end(), greater<int>());
//
//        if (lsum > rsum) {
//            int need = lsum - rsum;
//            int i = 0;
//            while (need > 0 && i < n) {
//                need -= left[i];
//                i++;
//            }
//            cout << i << "\n";
//        }
//        else {
//            int need = rsum - lsum;
//            int i = 0;
//            while (need > 0 && i < m) {
//                need -= right[i];
//                i++;
//            }
//            cout << i << "\n";
//        }
//
//
//    }
//    return 0;
//}