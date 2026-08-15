//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//
//class Solution {
//public:
//    int maximumAND(vector<int>& nums, int k, int m) {
//        int cur = 0;          // 最终要返回的最大AND结果
//        int n = nums.size();  // 数组长度
//
//        // 从最高位（30位）到最低位（0位）贪心尝试每一位
//        for (int bit = 30; bit >= 0; bit--) {
//            int candidate = cur | (1 << bit);  // 尝试把当前位设为1，构造候选值
//            vector<long long> costs;           // 存储每个数字满足candidate的最小代价
//
//            // 计算每个数字的最小代价（核心逻辑）
//            for (int num : nums) {
//                long long x = num;
//                // 逐位检查并调整x，确保包含candidate的所有1位
//                for (int i = 30; i >= 0; i--) {
//                    if (candidate & (1 << i)) {
//                        if ((x & (1LL << i)) == 0) {
//                            x |= (1LL << i);                // 置1当前位
//                            x &= ~((1LL << i) - 1);         // 清零低位，保证代价最小
//                        }
//                    }
//                }
//                long long cost = x - num;
//                costs.push_back(cost);
//            }
//
//            // 选最小的m个代价，验证总代价是否≤k
//            sort(costs.begin(), costs.end());
//            long long total = 0;
//            bool ok = true;
//            for (int i = 0; i < m; i++) {
//                total += costs[i];
//                if (total > k) {  // 总代价超预算，候选值不可行
//                    ok = false;
//                    break;
//                }
//            }
//
//            if (ok) {  // 候选值可行，保留当前位的1
//                cur = candidate;
//            }
//        }
//        return cur;
//    }
//};
//
