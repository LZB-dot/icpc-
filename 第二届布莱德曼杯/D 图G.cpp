//#include<iostream>
//using namespace std;
//
//#define ll long long
//// N：顶点数上限（题目n<=1e5）；M：b_i的最大值（题目b_i<=1000）
//const int N = 1e5 + 10, M = 1005;
//
//int n;                  // 顶点数量
//int a[N], b[N];         // a数组存每个顶点的a值，b数组存每个顶点的b值
//ll ans = 0;             // 总边数
//// 计数数组f[x][y]：
//// x = 待匹配的b值（后续顶点的b_k）
//// y = 已处理顶点的b值（当前顶点的b_i）
//// 含义：已处理顶点中，满足b_j=y 且 x | c_j的顶点数量
//// （c_j = a_j / b_j，前提是a_j%b_j==0）
//int f[M][M];
//
//int main() {
//	cin >> n;
//
//	for (int i = 1; i <= n; ++i)
//		cin >> a[i];
//	for (int i = 1; i <= n; ++i)
//		cin >> b[i];
//
//	// 遍历每个顶点i（按顺序处理，保证只统计i<j的点对）
//	for (int i = 1; i <= n; ++i) {
//		// 核心条件1：若a_i不能被b_i整除，则c_i不存在，该顶点无法连边，直接跳过
//		if (a[i] % b[i] != 0)
//			continue;
//
//		// 计算c_i = a_i / b_i（后续所有判断基于c_i，简化条件）
//		int ci = a[i] / b[i];
//
//		// ：统计当前顶点i能连的边数
//		// 遍历所有可能的b_j值（已处理顶点的b_j，范围1~1000）
//		for (int bj = 1; bj <= 1000; ++bj) {
//			// 核心条件3：b_j | c_i（即c_i是b_j的倍数）
//			// 等价于ci % bj == 0（数学定义：A|B → B%A==0）
//			if (ci % bj == 0) {
//				// f[b[i]][bj]：已处理顶点中，满足「b_j=bj 且 b_i | c_j」的数量
//				// 此时条件3（b_j|c_i）和条件4（b_i|c_j）均满足，这些顶点能和i连边
//				ans += f[b[i]][bj];
//			}
//		}
//
//		//  阶段2：将当前顶点i存入计数数组，供后续顶点查询 
//		// 遍历所有可能的b_k值（后续顶点的b_k，范围1~1000）
//		for (int bk = 1; bk <= 1000; ++bk) {
//			// 检查：bk | ci（即后续顶点的b_k=bk时，条件3满足）
//			if (ci % bk == 0) {
//				// 更新f[bk][b[i]]：
//				// 含义：已处理顶点中，「b_j=b[i] 且 bk | c_j」的数量 +1
//				// （当前顶点i的b_i=b[i]，c_i=ci，满足bk|ci → 符合计数条件）
//				f[bk][b[i]]++;
//			}
//		}
//	}
//
//	// 输出最终总边数
//	cout << ans << endl;
//
//	return 0;
//}