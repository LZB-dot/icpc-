//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cctype>
//#include<queue>
//using namespace std;
//
//typedef long long ll;
//
//inline int read() {
//    int num = 0;
//    char c;
//    while ((c = getchar()) == ' ' || c == '\r' || c == '\n');
//
//    bool flag = 0;
//    if (c == '-')
//        flag = 1;
//    else
//        num = c - '0';
//
//    while (isdigit(c = getchar()))
//        num = num * 10 + c - '0';
//
//    return flag ? -num : num;
//}
//
//int highbit(int x) {
//    if (x == 0)
//        return 0;
//
//    int ans = 0;
//    while (x) {
//        ans++;
//        x >>= 1;
//    }
//    return ans;
//}
//
//void solve() {
//    int n = read();
//    int q = read();
//    vector<int>nums(n);
//    priority_queue<int>heap;
//
//    for (int i = 0; i < n; ++i)
//        nums[i] = read();
//
//    sort(nums.begin(), nums.end(), greater<int>());
//
//    for (int i = 0; i < min(n, 30); ++i)
//        heap.push(nums[i]);
//
//    while (q--) {
//        int c = read();
//        priority_queue<int>tmp = heap;
//
//        ll ans = 0;
//
//        while (!tmp.empty() && c > 0) {
//            int num = tmp.top();
//            tmp.pop();
//
//            int b1 = highbit(c);
//            int w1 = 1 << (b1 - 1);
//
//            if (num >= w1) {
//                c ^= w1;
//                num -= w1;
//                if (num > 0) 
//                    tmp.push(num);
//                continue;
//            }
//
//            int b2 = highbit(num);
//
//            if (b1 == b2) {
//                c ^= w1;
//                num ^= w1;
//                if (num > 0)
//                    tmp.push(num);
//            }
//            else {
//                ans += w1 - num;
//                c ^= w1;
//            }
//        }
//
//        // 如果还有剩余 c，说明最后一个数不够，必须补齐到 c
//        if (c > 0) {
//            ans += c;
//        }
//
//        cout << ans << "\n";
//    }
//}
//
//int main() {
//    int T = read();
//    while (T--)
//        solve();
//
//    return 0;
//}