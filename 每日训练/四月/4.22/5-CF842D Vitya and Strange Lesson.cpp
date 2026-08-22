//#include<iostream>
//#include<vector>
//#include<unordered_set>
//using namespace std;
//
//const int MAXN = 300000 * 30;
//
//int trie[MAXN][2];
//int size_[MAXN];
//int cnt = 2;
//
//int target;
//
//void add(int x) {
//	int cur = 1;
//	for (int bit = 30; bit >= 0; --bit) {
//		int c = (x >> bit) & 1;
//		if (!trie[cur][c])
//			trie[cur][c] = cnt++;
//		cur = trie[cur][c];
//	}
//	size_[cur] = 1;
//}
//
//void dfs(int cur) {
//	for (int i = 0; i < 2; ++i) {
//		if (trie[cur][i])
//			dfs(trie[cur][i]);
//		size_[cur] += size_[trie[cur][i]];
//	}
//}
//
//int query() {
//
//	int cur = 1;
//	int ans = 0;
//	for (int bit = 30; bit >= 0; --bit) {
//		int c = (target >> bit) & 1;
//
//		//0都一样
//		//1优先考虑为1的位置
//		//子树是满的
//		if (size_[trie[cur][c]] == (1 << bit)) {
//			ans |= (1 << bit);
//			cur = trie[cur][c ^ 1];
//		}
//		else
//			cur = trie[cur][c];
//
//	}
//
//	return ans;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, m;
//	cin >> n >> m;
//
//	unordered_set<int>st;
//	for (int i = 1; i <= n; ++i) {
//		int x;
//		cin >> x;
//		st.insert(x);
//	}
//
//	for (auto i : st)
//		add(i);
//
//	dfs(1);
//
//	while (m--) {
//		int x;
//		cin >> x;
//		target ^= x;
//		cout << query() << "\n";
//	}
//
//	return 0;
//}