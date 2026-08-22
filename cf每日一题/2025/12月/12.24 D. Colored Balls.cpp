////#include<iostream>
////#include<vector>
////#include<algorithm>
////using namespace std;
////
////const int MOD = 998244353;
////const int N = 5005;  
////
////int main() {
////    ios::sync_with_stdio(false);
////    cin.tie(nullptr);
////
////    int n;
////    cin >> n;
////    vector<int> a(n);  //第i种颜色的球数
////
////    int total_balls = 0;//总球数
////    int max_ai = 0;//最大球数
////    for (int i = 0; i < n; ++i) {
////        cin >> a[i];
////        total_balls += a[i];
////        max_ai = max(max_ai, a[i]);
////    }
////
////    //总球数sum、最大单颜色球数mx的子集数量
////    vector<vector<int>> dp(N + 1, vector<int>(N + 1, 0));
////    dp[0][0] = 1;  //初始状态：空集，sum=0，mx=0，子集数=1
////
////    //遍历每个颜色，逆序更新
////    for (int i = 0; i < n; ++i) {
////        int ai = a[i];  //当前颜色的球数
////        //不选当前颜色的情况
////        vector<vector<int>> new_dp = dp;
////        // 逆序遍历sum和mx，避免重复选择
////        for (int sum = total_balls; sum >= 0; --sum) {
////            for (int mx = max_ai; mx >= 0; --mx) {
////                if (dp[sum][mx] == 0) 
////                    continue;  //无该状态，跳过
////
////                // 选当前颜色：更新状态
////                int new_sum = sum + ai;
////                int new_mx = max(mx, ai); 
////
////                // 子集数累加
////                new_dp[new_sum][new_mx] = (new_dp[new_sum][new_mx] + dp[sum][mx]) % MOD;
////            }
////        }
////        // 更新dp为新状态（包含选/不选当前颜色）
////        dp = move(new_dp);
////    }
////
////    //计算所有状态的总贡献
////    int res = 0;
////    for (int sum = 0; sum <= total_balls; ++sum) {
////        for (int mx = 0; mx <= max_ai; ++mx) {
////            if (dp[sum][mx] == 0) 
////                continue;  //无该状态，跳过
////
////            // 单个子集的价值
////            int val = max(mx, (sum + 1) / 2);
////            // 总贡献=价值 × 该状态的子集数
////            res = (res + 1LL * val * dp[sum][mx]) % MOD;
////        }
////    }
////
////    cout << res << endl;
////    return 0;
////}
//
//
//////#include<iostream>
//////#include<vector>
//////#include<algorithm>
//////using namespace std;
//////
//////const int MOD = 998244353;
//////
//////int main() {
//////	ios::sync_with_stdio(false);
//////	cin.tie(nullptr);
//////
//////	int n, total = 0, ans = 0;
//////	cin >> n;
//////	vector<int>a(n);
//////	for (int i = 0; i < n; ++i) {
//////		cin >> a[i];
//////		total += a[i];
//////	}
//////
//////	sort(a.begin(), a.end());
//////
//////	vector<int>dp(total + 1, 0);
//////	dp[0] = 1;
//////	int s = 0;
//////	for (int v : a) {
//////		for (int j = 0; j <= s; ++j) {
//////			if (dp[j] == 0)
//////				continue;
//////			int cnt = max(((j + v + 1) >> 1), v);
//////			ans = (ans + 1LL * cnt * dp[j]) % MOD;
//////		}
//////
//////		s += v;
//////		for (int j = s; j >= v; --j) {
//////			dp[j] = (dp[j] + dp[j - v]) % MOD;
//////		}
//////	}
//////
//////	cout << ans << endl;
//////
//////	return 0;
//////}
//
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//const int MOD = 998244353;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, total = 0, ans = 0;
//	cin >> n;
//	vector<int>a(n);
//	for (int i = 0; i < n; ++i) {
//		cin >> a[i];
//		total += a[i];
//	}
//
//	sort(a.begin(), a.end());
//
//	vector<int>dp(total + 1, 0);
//	dp[0] = 1;
//	int s = 0;
//	for (int v : a) {
//		int tmp = 0;
//		for (int j = 0; j < v; ++j) {
//			tmp = (tmp + dp[j]) % MOD;
//		}
//		ans = (ans + 1LL * tmp * v) % MOD;
//
//		for (int j = v; j <= s; ++j) {
//			if (dp[j] == 0)
//				continue;
//			int val = (j + v + 1) / 2;
//			ans = (ans + 1LL * val * dp[j]) % MOD;
//		}
//		s += v;
//		for (int j = s; j >= v; --j) {
//			dp[j] = (dp[j] + dp[j - v]) % MOD;
//		}
//	}
//
//	cout << ans << endl;
//
//	return 0;
//}