//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//
//const int MAXN = 2e5 + 5; 
//
//// DP状态结构体：存储「好顶点数」和「总权重」
//struct DPState {
//    int cnt;        // 该状态下的最大好顶点数
//    long long sum;  // 该状态下的最小总权重
//};
//
//vector<int> g[MAXN];               // 邻接表
//DPState dp[MAXN][2];               // dp[u][0]：u不成为好顶点；dp[u][1]：u成为好顶点
//vector<int> ans_weight;            // 最终权重数组
//
//// 后序DFS计算DP状态
//void dfs(int u, int fa) {
//    // 初始化状态：
//    // dp[u][0]：u不成为好顶点，权重=1，好顶点数=0
//    dp[u][0].cnt = 0;
//    dp[u][0].sum = 1;
//    // dp[u][1]：u成为好顶点，权重=度数，好顶点数=1（自己）
//    int degree = g[u].size();
//    dp[u][1].cnt = 1;
//    dp[u][1].sum = degree;
//
//    // 遍历所有子节点（排除父节点）
//    for (int v : g[u]) {
//        if (v == fa) 
//            continue;
//        dfs(v, u);  // 递归计算子节点
//
//        // 子节点选最优状态（cnt大优先，cnt相等选sum小的）
//        if (dp[v][1].cnt > dp[v][0].cnt) {
//            dp[u][0].cnt += dp[v][1].cnt;
//            dp[u][0].sum += dp[v][1].sum;
//        }
//        else if (dp[v][1].cnt < dp[v][0].cnt) {
//            dp[u][0].cnt += dp[v][0].cnt;
//            dp[u][0].sum += dp[v][0].sum;
//        }
//        else {
//            dp[u][0].cnt += dp[v][0].cnt;
//            dp[u][0].sum += min(dp[v][0].sum, dp[v][1].sum);
//        }
//
//        // 子节点必须不成为好顶点（否则u的邻居和不符合）
//        dp[u][1].cnt += dp[v][0].cnt;
//        dp[u][1].sum += dp[v][0].sum;
//    }
//}
//
//// 回溯构造最终权重
//void make_ans(int u, int fa, int choose) {
//    // choose=1：u成为好顶点 → 权重=度数；choose=0：权重=1
//    if (choose == 1) {
//        ans_weight[u] = g[u].size();
//    }
//    else {
//        ans_weight[u] = 1;
//    }
//
//    // 确定子节点的选择
//    for (int v : g[u]) {
//        if (v == fa) 
//            continue;
//
//        if (choose == 1) {
//            // u成为好顶点 → 子节点强制不成为
//            make_ans(v, u, 0);
//        }
//        else {
//            // u不成为 → 子节点选最优
//            if (dp[v][1].cnt > dp[v][0].cnt) {
//                make_ans(v, u, 1);
//            }
//            else if (dp[v][1].cnt < dp[v][0].cnt) {
//                make_ans(v, u, 0);
//            }
//            else {
//                // cnt相等选sum小的
//                make_ans(v, u, dp[v][1].sum < dp[v][0].sum ? 1 : 0);
//            }
//        }
//    }
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//    // 特殊处理n=2（两个节点全1都是好顶点）
//    if (n == 2) {
//        cout << "2 2\n1 1\n";
//        return 0;
//    }
//
//    // 初始化邻接表
//    for (int i = 0; i < n; ++i) g[i].clear();
//
//    // 读取边（转换为0基索引）
//    for (int i = 0; i < n - 1; ++i) {
//        int u, v;
//        cin >> u >> v;
//        u--; v--;
//        g[u].push_back(v);
//        g[v].push_back(u);
//    }
//
//    // 初始化答案数组
//    ans_weight.resize(n);
//
//    // 计算DP状态（根选0号节点）
//    dfs(0, -1);
//
//    // 选择根节点的最优状态
//    int root_choose;
//    if (dp[0][1].cnt > dp[0][0].cnt) {
//        root_choose = 1;
//    }
//    else if (dp[0][1].cnt < dp[0][0].cnt) {
//        root_choose = 0;
//    }
//    else {
//        // cnt相等选sum小的
//        root_choose = dp[0][1].sum < dp[0][0].sum ? 1 : 0;
//    }
//
//    make_ans(0, -1, root_choose);
//
//    // 计算最终结果
//    int max_good = max(dp[0][0].cnt, dp[0][1].cnt);
//    long long min_sum = (root_choose == 1) ? dp[0][1].sum : dp[0][0].sum;
//
//    // 输出结果
//    cout << max_good << " " << min_sum << "\n";
//    for (int x : ans_weight) {
//        cout << x << " ";
//    }
//    cout << "\n";
//
//    return 0;
//}