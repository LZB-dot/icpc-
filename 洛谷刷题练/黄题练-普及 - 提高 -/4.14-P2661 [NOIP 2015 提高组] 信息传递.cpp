//#include<iostream>
//#include<vector>
//#include<queue>
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	vector<int>to(n + 1);
//	vector<int>indegree(n + 1);
//	for (int i = 1; i <= n; ++i) {
//		int v;
//		cin >> v;
//		to[i] = v;
//		indegree[v]++;
//	}
//
//	vector<int>vis(n + 1, false);
//	queue<int>q;
//	for (int i = 1; i <= n; ++i)
//		if (indegree[i] == 0)
//			q.push(i);
//
//	while (!q.empty()) {
//		int u = q.front();
//		vis[u] = 1;
//		q.pop();
//
//		if (--indegree[to[u]])
//			q.push(to[u]);
//	}
//
//	int mi = INT_MAX;
//	for (int i = 1; i <= n; ++i) {
//		if (!vis[i]) {
//			int cnt = 0;
//			int cur = i;
//			while (!vis[cur]) {
//				vis[cur] = 1;
//				cur = to[cur];
//				cnt++;
//			}
//			mi = min(mi, cnt);
//		}
//	}
//
//	cout << mi << "\n";
//	return 0;
//}