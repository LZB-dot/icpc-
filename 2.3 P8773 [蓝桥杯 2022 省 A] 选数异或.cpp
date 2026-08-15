//#include <iostream>
//#include <vector>
//#include <unordered_map>
//using namespace std;
//
//const int MAXN = 1e5 + 10;
//vector<int> nums;
//vector<int> pos;    //i位置的数能异或为x的最近匹配下标
//vector<int> pre_max;//[0,i]内pos[0..i]的最大值
//unordered_map<int, int> last; //记录每个数最后一次出现的下标
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    cout.tie(nullptr);
//
//    int n, m, x;
//    cin >> n >> m >> x;
//    nums.resize(n);
//    pos.resize(n, -1);
//    pre_max.resize(n, -1);
//
//    for (int i = 0; i < n; ++i) {
//        cin >> nums[i];
//        int tar = nums[i] ^ x;
//        if (last.count(tar)) { //存在匹配值
//            pos[i] = last[tar];
//        }
//        last[nums[i]] = i; //更新当前数的最后出现位置
//    }
//
//    //预处理前缀最大数组pre_max
//    pre_max[0] = pos[0];
//    for (int i = 1; i < n; ++i) {
//        pre_max[i] = max(pre_max[i - 1], pos[i]);
//    }
//
//    while (m--) {
//        int l, r;
//        cin >> l >> r;
//        int L = l - 1, R = r - 1; 
//        if (pre_max[R] >= L) {
//            cout << "yes\n";
//        }
//        else {
//            cout << "no\n";
//        }
//    }
//
//    return 0;
//}