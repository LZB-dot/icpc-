//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cstdlib>
//
//using namespace std;
//
//const int MAXN = 100005;
//const int MAXM = 200005;
//
//int head[MAXN], to[MAXM], nxt[MAXM];
//int cnt = 1; 
//
//int out[MAXN];
//// vis[u][0] 偶数步状态，vis[u][1] 奇数步状态
//// 0: 未访问，1: 正在栈中，2: 已完全访问结束
//int vis[MAXN][2];
//int pre[MAXN][2]; //记录转移来源
//
//bool cycle = false; 
//
//void add(int u, int v) {
//	nxt[cnt] = head[u];
//	to[cnt] = v;
//	head[u] = cnt++;
//}
//
//void dfs(int u, int state) {
//	vis[u][state] = 1; 
//
//	// 如果当前节点出度为 0，且当前是奇数步，说明 Petya 获胜
//	if (out[u] == 0 && state == 1) {
//		cout << "Win\n";
//
//		// 顺着 pre 数组反向追踪路径
//		vector<int> path;
//		int curu = u;
//		int curstate = 1;
//		while (curu != 0) {
//			path.push_back(curu);
//			int prev = pre[curu][curstate];
//			curstate ^= 1; 
//			curu = prev;
//		}
//
//		reverse(path.begin(), path.end());
//		for (int i = 0; i < path.size(); ++i) 
//			cout << path[i] << " ";
//		cout << "\n";
//		exit(0); 
//	}
//
//	for (int i = head[u]; i; i = nxt[i]) {
//		int v = to[i];
//		int nxt= state ^ 1; 
//
//		if (vis[v][nxt] == 0) {
//			pre[v][nxt] = u; // 记录父亲
//			dfs(v, nxt);
//		}
//		// 如果下个状态正在栈中
//		else if (vis[v][nxt] == 1) 
//			cycle = true;
//
//	}
//
//	vis[u][state] = 2; 
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, m;
//	cin >> n >> m;
//
//	for (int i = 1; i <= n; ++i) {
//		int c; 
//		cin >> c;
//
//		for (int j = 0; j < c; ++j) {
//			int v;
//			cin >> v;
//			add(i, v);
//		}
//		out[i] = c; 
//	}
//
//	int s;
//	cin >> s;
//
//	dfs(s, 0);
//
//	if (cycle) 
//		cout << "Draw\n";
//	else 
//		cout << "Lose\n";
//	
//
//	return 0;
//}