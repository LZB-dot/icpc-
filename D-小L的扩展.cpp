//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<queue>
//using namespace std;
//
//#define ll long long
//
//
//int n, m, a, b;
//vector<vector<int>>grid;
//vector<vector<bool>>vis;
//priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>>min_heap;
//
//
//int t1 = 0, t2 = 0;
//
//int dx[] = { 0,1,-1,0 };
//int dy[] = { -1,0,0,1 };
//
//void bfs1() {
//	queue<pair<int, int>>q;
//	for (int i = 1; i <= n; ++i)
//		for (int j = 1; j <= m; ++j)
//			if (grid[i][j] == -1) {
//				q.push({ i,j });
//				vis[i][j] = 1;
//			}
//
//	while (!q.empty()) {
//
//		t1++;
//
//		int s = q.size();
//		for (int i = 0; i < s; ++i) {
//			auto cur = q.front();
//			q.pop();
//
//			int x = cur.first;
//			int y = cur.second;
//			
//			for (int j = 0; j < 4; ++j) {
//				int tx = x + dx[j];
//				int ty = y + dy[j];
//
//				if (tx > 0 && ty > 0 && tx <= n && ty <= m && !vis[tx][ty] ) {
//					if (grid[tx][ty] == 0) {
//						grid[tx][ty] = -1 - t1;
//						q.push({ tx,ty });
//						vis[tx][ty] = 1;
//					}
//					else {
//						int t = grid[tx][ty];
//						if (abs(t1) - 1 >= t) {
//							grid[tx][ty] = min(t, abs(t1) - 1);
//							vis[tx][ty] = 1;
//						}
//						
//					}
//				}
//			}
//		}
//	}
//}
//
////void bfs2() {
////	while (!min_heap.empty()) {
////		auto cur = min_heap.top();
////		min_heap.pop();
////		int t = cur[0];
////		int x = cur[1];
////		int y = cur[2];
////		int tmp = 0;
////		for (int i = 0; i < 4; ++i) {
////			int tx = x + dx[i];
////			int ty = y + dy[i];
////
////			if (tx > 0 && ty > 0 && tx <= n && ty <= m && grid[tx][ty] < 0) {
////				tmp = min(abs(grid[tx][ty])-1, tmp);
////			}
////		}
////
////		tmp = max(t, tmp);
////		grid[x][y] = -tmp - 1;
////		t2 = max(t2, tmp);
////	}
////}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//
//	cin >> n >> m >> a >> b;
//
//	grid.resize(n + 1, vector<int>(m + 1, 0));
//	vis.resize(n + 1, vector<bool>(m + 1, 0));
//
//
//	//0°×	-nºÚ	+nÀ¶
//	int x, y;
//	for (int i = 0; i < a; ++i) {
//		cin >> x >> y;
//		grid[x][y] = -1;
//	}
//	int t;
//	for (int j = 0; j < b; ++j) {
//		cin >> x >> y >> t;
//		grid[x][y] = t;
//		min_heap.push({ t,x,y });
//	}
//
//	bfs1();
//
//	cout << max(t1, t2) << "\n";
//
//	return 0;
//}

//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<queue>
//#include<climits>
//using namespace std;
//
//#define ll long long
//
//int n, m, a, b;
//vector<vector<int>>black;
//vector<vector<int>>blue;
//
//int dx[] = { 0,1,-1,0 };
//int dy[] = { -1,0,0,1 };
//
//void bfs() {
//	queue<pair<int, int>>q;
//	for (int i = 1; i <= n; ++i)
//		for (int j = 1; j <= m; ++j)
//			if (black[i][j] == 0) 
//				q.push({ i,j });
//			
//
//	while (!q.empty()) {
//
//		int s = q.size();
//		for (int i = 0; i < s; ++i) {
//			auto cur = q.front();
//			q.pop();
//
//			int x = cur.first;
//			int y = cur.second;
//
//			for (int j = 0; j < 4; ++j) {
//				int tx = x + dx[j];
//				int ty = y + dy[j];
//
//				if (tx > 0 && ty > 0 && tx <= n && ty <= m ) {
//					int tme = black[x][y] + 1;
//					if (blue[tx][ty] > 0) {
//						tme = max(tme, blue[tx][ty]);
//					}
//
//					if (black[tx][ty] > tme) {
//						black[tx][ty] = tme;
//						q.push({ tx,ty });
//					}
//					
//				}
//			}
//		}
//	}
//}
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> n >> m >> a >> b;
//
//	black.resize(n + 1, vector<int>(m + 1, INT_MAX));
//	blue.resize(n + 1, vector<int>(m + 1, 0));
//
//	int x, y;
//	for (int i = 0; i < a; ++i) {
//		cin >> x >> y;
//		black[x][y] = 0;
//	}
//	int t;
//	for (int j = 0; j < b; ++j) {
//		cin >> x >> y >> t;
//		blue[x][y] = t;
//	}
//
//	bfs();
//
//	int ans = 0;
//	for (int i = 1; i <= n; i++) 
//		for (int j = 1; j <= m; j++) 
//			ans = max(ans, black[i][j]);
//
//	cout << ans << endl;
//
//	return 0;
//}