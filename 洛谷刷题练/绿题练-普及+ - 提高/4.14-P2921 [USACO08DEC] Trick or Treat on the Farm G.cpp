//#include<iostream>
//#include<vector>
//#include<queue>
//using namespace std;
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	vector<int>nxt(n + 1);
//	vector<int>indegree(n + 1);
//	for (int i = 1; i <= n; ++i) {
//		cin >> nxt[i];
//		indegree[nxt[i]]++;
//	}
//
//	queue<int>q;
//	vector<int>tree;
//	for (int i = 1; i <= n; ++i)
//		if (indegree[i] == 0)
//			q.push(i);
//
//	vector<bool>vis(n + 1);
//	while (!q.empty()) {
//		int u = q.front();
//		q.pop();
//
//		if (vis[u])
//			continue;
//		vis[u] = 1;
//		tree.push_back(u);
//
//		int v = nxt[u];
//		if (--indegree[v] == 0)
//			q.push(v);
//	}
//
//
//	vector<int>ans(n + 1);
//	for (int i = 1; i <= n; ++i) {
//		if (!vis[i]) {
//			vector<int>order;
//			int cur = i;
//			int step = 0;
//			while (!vis[cur]) {
//				order.push_back(cur);
//				step++;
//				vis[cur] = 1;
//				cur = nxt[cur];
//			}
//
//			for (int j : order)
//				ans[j] = step;
//		}
//	}
//
//	int m = tree.size();
//	for (int i = m - 1; i >= 0; --i) {
//		int u = tree[i];
//		ans[u] = ans[nxt[u]] + 1;
//
//	}
//
//	for (int i = 1; i <= n; ++i)
//		cout << ans[i] << "\n";
//
//	return 0;
//}