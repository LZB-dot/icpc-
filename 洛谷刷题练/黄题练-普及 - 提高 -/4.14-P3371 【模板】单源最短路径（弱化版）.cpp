//#include<iostream>
//#include<vector>
//#include<climits>
//#include<cstring>
//using namespace std;
//
//const int MAXN = 1e5 + 10;
//const int MAXM = 500010;
//const int INF = 2147483647;
//
////链式前向星
//int head[MAXN], nxt[MAXM], to[MAXM], weight[MAXM];
//int cnt;
//
////小根堆存放点的编号
////where记录点在小根堆的位置
//int heap[MAXN], where[MAXN];
//int heapSize;
//
//int dist[MAXN];
//int n, m, s;
//
//void init() {
//	cnt = 1;
//	heapSize = 0;
//	memset(head, 0, sizeof(head));
//	memset(where, -1, sizeof(where));
//
//	for (int i = 1; i <= n; ++i)
//		dist[i] = INF;
//}
//
//void add(int u, int v, int w) {
//	nxt[cnt] = head[u];
//	to[cnt] = v;
//	weight[cnt] = w;
//	head[u] = cnt++;
//}
//
////交换两个节点
//void swap(int x, int y) {
//	//交换小根堆节点
//	int tmp = heap[x];
//	heap[x] = heap[y];
//	heap[y] = tmp;
//	//交换位置索引
//	where[heap[x]] = x;
//	where[heap[y]] = y;
//}
//
////堆上浮操作--新点入堆
//void heapInsert(int i) {
//	//从i位置开始向上调整
//	//比父亲小就上移
//	while (dist[heap[i]] < dist[heap[i >> 1]]) {
//		swap(i, i >> 1);
//		i >>= 1;
//	}
//}
//
////堆下沉操作--弹出堆顶后调整
//void heapify(int i) {
//	int lson = i << 1;
//	while (lson <= heapSize) {
//		int rson = lson + 1;
//		int best = lson;
//
//		//右孩子存在，且更小
//		if (rson <= heapSize && dist[heap[rson]] < dist[heap[lson]])
//			best = rson;
//
//		//孩子最小的都比父亲大，不用下沉
//		if (dist[heap[best]] >= dist[heap[i]])
//			break;
//
//		//交换继续下沉
//		swap(best, i);
//		i = best;
//		lson = i << 1;
//	}
//}
//
//int pop() {
//	int ans = heap[1];
//	swap(1, heapSize--);
//	heapify(1);
//	where[ans] = -2;
//	return ans;
//}
//
//void addOrUpdateOrIgnore(int v, int w) {
//	if (where[v] == -1) {//从未进堆
//		heapSize++;
//		heap[heapSize] = v;
//		where[v] = heapSize;
//		dist[v] = w;
//		heapInsert(where[v]);
//	}
//	else if (where[v] >= 1) {//还在堆里
//		if (w < dist[v]) {//有更优的更新
//			dist[v] = w;
//			heapInsert(where[v]);
//		}
//	}
//}
//
//void dijkstra() {
//	addOrUpdateOrIgnore(s, 0);
//
//	while (heapSize != 0) {
//		int u = pop();
//
//		for (int i = head[u]; i; i = nxt[i]) {
//			if (dist[u] != INF) {
//				int v = to[i];
//				int w = weight[i];
//				addOrUpdateOrIgnore(v, w + dist[u]);
//			}
//		}
//	}
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> n >> m >> s;
//	init();
//
//	for (int i = 1; i <= m; ++i) {
//		int u, v, w;
//		cin >> u >> v >> w;
//		add(u, v, w);
//	}
//
//	dijkstra();
//
//	for (int i = 1; i <= n; ++i)
//		cout << dist[i] << " ";
//	cout << "\n";
//
//	return 0;
//}