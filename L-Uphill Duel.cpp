//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//
//struct Node {
//	ll h;
//	int x, y;
//};
//
//int dx[] = { 0,1,0,-1 };
//int dy[] = { 1,0,-1,0 };
//
//void solve() {
//	int n, m;
//	cin >> n >> m;
//
//	vector<Node>a;
//	vector<vector<bool>>ans(n + 1, vector<bool>(m + 1, 0));
//	vector<vector<ll>>height(n + 1, vector<ll>(m + 1, 0));
//
//	for (int i = 1; i <= n; ++i) {
//		for (int j = 1; j <= m; ++j) {
//			Node tmp;
//			cin >> height[i][j] ;
//			tmp.h = height[i][j];
//			tmp.x = i;
//			tmp.y = j;
//			a.push_back(tmp);
//		}
//	}
//
//	sort(a.begin(), a.end(), [](const Node& ta, const Node& tb) {
//		return ta.h > tb.h;
//		});
//
//	int s = n * m;
//	for (int i = 0; i < s; ++i) {
//		int x = a[i].x;
//		int y = a[i].y;
//		int h = a[i].h;
//
//		bool f = 0;
//
//		for (int j = 0; j < 4; ++j) {
//			int cx = x + dx[j];
//			int cy = y + dy[j];
//			int ch = height[cx][cy];
//
//			if (cx<1 || cy<1 || cx>n || cy>m)
//				continue;
//
//			if (ch > h) {
//				if (!ans[cx][cy])
//					f = 1;
//
//			}
//
//		}
//
//		ans[x][y] = f;
//	}
//
//	int q;
//	cin >> q;
//
//	while (q--) {
//		int r, c;
//		cin >> r >> c;
//
//		if (ans[r][c])
//			cout << "First\n";
//		else
//			cout << "Second\n";
//	}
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
//
//}