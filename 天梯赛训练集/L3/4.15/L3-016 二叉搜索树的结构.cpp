//#include<iostream>
//#include<vector>
//#include<unordered_map>
//using namespace std;
//
//struct Node {
//	int val;
//	int l, r, p;
//	int level;
//}tree[105];
//
//int cnt = 0;
//int root = 0;
//unordered_map<int, int> pos;
//
//int insert(int cur, int v, int lev, int fa) {
//	if (cur == 0) {
//		cur = ++cnt;
//		tree[cur] = { v, 0, 0, fa, lev };
//		pos[v] = cur;
//		return cur;
//	}
//
//	if (v < tree[cur].val)
//		tree[cur].l = insert(tree[cur].l, v, lev + 1, cur);
//	else
//		tree[cur].r = insert(tree[cur].r, v, lev + 1, cur);
//
//	return cur;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, m;
//	if (!(cin >> n)) return 0;
//
//	for (int i = 0; i < n; ++i) {
//		int val;
//		cin >> val;
//		root = insert(root, val, 0, 0);
//	}
//
//	cin >> m;
//	while (m--) {
//		int a, b;
//		string tmp;
//		bool ok = false;
//
//		cin >> a >> tmp;
//		if (tmp == "and") {
//			cin >> b >> tmp >> tmp;
//			if (tmp == "siblings") {
//				if (pos.count(a) && pos.count(b)) {
//					int pa = tree[pos[a]].p;
//					int pb = tree[pos[b]].p;
//					if (pa != 0 && pa == pb)
//						ok = true;
//				}
//			}
//			else {
//				cin >> tmp >> tmp >> tmp;
//				if (pos.count(a) && pos.count(b))
//					if (tree[pos[a]].level == tree[pos[b]].level)
//						ok = true;
//			}
//		}
//		else {
//			cin >> tmp >> tmp;
//			if (tmp == "root") {
//				if (pos.count(a) && pos[a] == root)
//					ok = true;
//			}
//			else if (tmp == "parent") {
//				cin >> tmp >> b;
//				if (pos.count(a) && pos.count(b))
//					if (tree[pos[b]].p == pos[a])
//						ok = true;
//			}
//			else if (tmp == "left") {
//				cin >> tmp >> tmp >> b;
//				if (pos.count(a) && pos.count(b))
//					if (tree[pos[b]].l == pos[a])
//						ok = true;
//			}
//			else if (tmp == "right") {
//				cin >> tmp >> tmp >> b;
//				if (pos.count(a) && pos.count(b))
//					if (tree[pos[b]].r == pos[a])
//						ok = true;
//			}
//		}
//
//		if (ok)
//			cout << "Yes" << endl;
//		else
//			cout << "No" << endl;
//	}
//
//	return 0;
//}