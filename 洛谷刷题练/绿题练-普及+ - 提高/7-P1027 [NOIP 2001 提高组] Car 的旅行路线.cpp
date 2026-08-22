//#include<iostream>
//#include<vector>
//#include<queue>
//#include<cmath>
//#include<cstring>
//#include<climits>
//using namespace std;
//
//typedef long long ll;
//const ll INF = 1e18;
//const int MAXN = 405;
//const int MAXS = 105;
//
//int n, A, B;
//double t;
//double px[MAXN], py[MAXN];
//double price[MAXS];
//double dist[MAXN];
//bool vis[MAXN]; 
//
//void cal(int id, int p1, int p2, int p3) {
//	double d12 = pow(px[p1] - px[p2], 2) + pow(py[p1] - py[p2], 2);
//	double d13 = pow(px[p1] - px[p3], 2) + pow(py[p1] - py[p3], 2);
//	double d23 = pow(px[p2] - px[p3], 2) + pow(py[p2] - py[p3], 2);
//
//	int four = id * 4 + 3;
//
//	if (fabs(d12 + d13 - d23) < 1e-8) {
//		px[four] = px[p2] + px[p3] - px[p1];
//		py[four] = py[p2] + py[p3] - py[p1];
//	}
//	else if (fabs(d12 + d23 - d13) < 1e-8) {
//		px[four] = px[p1] + px[p3] - px[p2];
//		py[four] = py[p1] + py[p3] - py[p2];
//	}
//	else {
//		px[four] = px[p1] + px[p2] - px[p3];
//		py[four] = py[p1] + py[p2] - py[p3];
//	}
//}
//
//double getD(int u, int v) {
//	double dx = px[u] - px[v];
//	double dy = py[u] - py[v];
//	return sqrt(dx * dx + dy * dy);
//}
//
//void dijkstra() {
//	for (int i = 0; i < 4 * n; ++i) {
//		dist[i] = INF;
//		vis[i] = false;
//	}
//
//	priority_queue<pair<double, int>, vector<pair<double, int>>, greater<pair<double, int>>> q;
//	int start = A - 1;
//	for (int i = 0; i < 4; ++i) {
//		int u = start * 4 + i;
//		dist[u] = 0;
//		q.push({ 0.0,u });
//	}
//
//	while (!q.empty()) {
//		auto it = q.top();
//		q.pop();
//
//		double d = it.first;
//		int u = it.second;
//
//		if (vis[u]) 
//			continue;
//		vis[u] = true;
//
//		for (int v = 0; v < 4 * n; ++v) {
//			if (u == v) 
//				continue;
//
//			double len = getD(u, v);
//			int ru = u / 4;
//			int rv = v / 4;
//
//			double cost;
//			if (ru == rv)
//				cost = len * price[ru];
//			else
//				cost = len * t;
//
//			if (dist[v] > dist[u] + cost) {
//				dist[v] = dist[u] + cost;
//				q.push({ dist[v], v }); 
//			}
//		}
//	}
//}
//
//void solve() {
//	cin >> n >> t >> A >> B;
//
//	for (int i = 0; i < n; ++i) {
//		for (int j = 0; j < 3; ++j) {
//			int idx = i * 4 + j;
//			cin >> px[idx] >> py[idx];
//		}
//		cin >> price[i];
//		cal(i, i * 4, i * 4 + 1, i * 4 + 2);
//	}
//
//	dijkstra();
//
//	int ed = B - 1;
//	double ans = INF;
//	for (int i = 0; i < 4; ++i) {
//		int v = ed * 4 + i;
//		ans = min(ans, dist[v]);
//	}
//
//	printf("%.1lf\n", ans);
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//
//	while (T--)
//		solve();
//
//	return 0;
//}