//
////https://www.luogu.com.cn/problem/CF1092F
////https://codeforces.com/problemset/problem/1092/F
//
//
//#include<iostream>
//#include<vector>
//#include<queue>
//#include<cstring>
//#include<climits>
//#include<algorithm>
//using namespace std;
//
//
//typedef long long ll;
//const int MAXN = 2e5 + 10;
//
//int head[MAXN], to[MAXN << 1], nxt[MAXN << 1];
//int cnt = 1;
//ll w[MAXN], sum[MAXN]; 
//ll dp[MAXN];         
//ll ans = 0;     
//
//void add(int u, int v) {
//	nxt[cnt] = head[u];
//	to[cnt] = v;
//	head[u] = cnt++;
//}
//
//void dfs(int u, int fa, int depth) {
//	sum[u] = w[u];
//	dp[1] += (ll)depth * w[u]; 
//
//	for (int i = head[u]; i; i = nxt[i]) {
//		int v = to[i];
//		if (v != fa) {
//			dfs(v, u, depth + 1);
//			sum[u] += sum[v];
//		}
//	}
//}
//
//void reroot(int u, int fa) {
//	ans = max(ans, dp[u]);
//	for (int i = head[u]; i; i = nxt[i]) {
//		int v = to[i];
//		if (v != fa) {
//			dp[v] = dp[u] - sum[v] + (sum[1] - sum[v]);
//			reroot(v, u);
//		}
//	}
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	for (int i = 1; i <= n; ++i)
//		cin >> w[i];
//
//	for (int i = 1; i < n; ++i) {
//		int u, v;
//		cin >> u >> v;
//		add(u, v);
//		add(v, u);
//	}
//
//	dfs(1, 0, 0);
//	reroot(1, 0);
//
//	cout << ans << "\n";
//	return 0;
//}