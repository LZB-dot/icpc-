//
//
//#include <iostream>
//#include <vector>
//#include <string>
//using namespace std;
//
//inline int read() {
//	char c;
//	int num = 0;
//	while ((c = getchar()) == ' ' || c == '\r' || c == '\n');
//
//	bool flag = 0;
//	if (c == '-')
//		flag = 1;
//	else
//		num = c - '0';
//
//	while (isdigit(c = getchar()))
//		num = num * 10 + c - '0';
//
//	return flag ? -num : num;
//}
//
//const int MAXN = 1e6 + 10;
//typedef long long ll;
//
//int head[MAXN], to[MAXN << 1], nxt[MAXN << 1];
//ll weight[MAXN << 1];
//int cnt = 1;
//
//ll d[MAXN];
//bool vis[MAXN];
//
//void add(int u, int v, int w) {
//	weight[cnt] = w;
//	to[cnt] = v;
//	nxt[cnt] = head[u];
//	head[u] = cnt++;
//}
//
////d记录从根节点1走到u的路径异或和
//void dfs(int u) {
//	vis[u] = true;
//	for (int i = head[u]; i != 0; i = nxt[i]) {
//		int v = to[i];
//		ll w = weight[i];
//		if (!vis[v]) {
//			d[v] = d[u] ^ w;
//			dfs(v);
//		}
//	}
//}
//
//int main()
//{
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n = read(), q = read();
//	int u, v, w;
//
//	for (int i = 1; i < n; ++i) {
//		u = read();
//		v = read();
//		w = read();
//		add(u, v, w);
//		add(v, u, w);
//	}
//
//	dfs(1);
//	int x, y, l, r;
//	while (q--) {
//		x = read();
//		y = read();
//		l = read();
//		r = read();
//		int cnt = r - l + 1;
//		int ans = (cnt & 1) ? d[x] ^ d[y] : 0;
//		cout << ans << "\n";
//	}
//
//	return 0;
//}