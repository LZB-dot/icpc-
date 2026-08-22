
////用数组代替栈

//#include<iostream>
//#include<vector>
//#include<string>
//#include<algorithm>
//#include<stack>
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//    vector<int> st;   
//    vector<int> nums;    
//
//    while (n--) {
//        string s;
//        cin >> s;
//
//        if (s == "Pop") {
//            if (st.empty()) {
//                cout << "Invalid\n";
//            }
//            else {
//                int cur = st.back();
//                st.pop_back();
//
//                auto it = lower_bound(nums.begin(), nums.end(), cur);
//                nums.erase(it);
//
//                cout << cur << "\n";
//            }
//        }
//        else if (s == "PeekMedian") {
//            if (st.empty()) {
//                cout << "Invalid\n";
//            }
//            else {
//                int m = nums.size() - 1;
//                cout << nums[m >> 1] << "\n";
//            }
//        }
//        else {
//            int x;
//            cin >> x;
//            st.push_back(x);
//            auto it = lower_bound(nums.begin(), nums.end(), x);
//            nums.insert(it, x);
//        }
//    }
//
//    return 0;
//}