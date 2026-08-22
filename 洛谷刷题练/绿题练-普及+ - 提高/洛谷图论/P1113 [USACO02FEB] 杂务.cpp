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
//	vector<int>times(n + 1);
//	vector<int>indegree(n + 1);
//	vector<vector<int>>adj(n + 1);
//
//	for (int i = 1; i <= n; ++i) {
//		int u, v;
//		cin >> u >> times[i];
//		cin >> v;
//		while (v) {
//			adj[u].push_back(v);
//			indegree[i]++;
//			cin >> v;
//		}
//	}
//
//	vector<int>dp(n + 1);
//
//	queue<int>q;
//	for(int i=1;i<=n;++i)
//		if (indegree[i] == 0) {
//			q.push(i);
//			dp[i] = times[i];
//		}
//
//	while (!q.empty()) {
//		int u = q.front();
//		q.pop();
//
//		for (int v : adj[u]) {
//			dp[v] = max(dp[v], dp[u]);
//			indegree[v]--;
//
//			if (indegree[v] == 0) {
//				dp[v] += times[v];
//				q.push(v);
//			}
//		}
//	}
//
//	int ans = 0;
//	for (int i = 1; i <= n; ++i) {
//		ans = max(ans, dp[i]);
//	}
//	cout << ans << endl;
//	
//
//	return 0;
//}