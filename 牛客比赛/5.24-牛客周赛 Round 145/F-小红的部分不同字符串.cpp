//
////基环树染色
////偶数环（最后一个点的约束宽松）=(q-1)的len平方  +  (q-1)
////奇数环（最后一个点的约束严格）=(q-1)的len平方  -  (q-1)
////树枝的节点即为	(q-1)的节点数平方
//
//#include<iostream>
//#include<vector>
//#include<queue>
//#include<stack>
//using namespace std;
//
//typedef long long ll;
//const int MOD = 998244353;
//const int MAXN = 2e5 + 10;
//
//int n, k;
//
//
//ll qpow(ll a, ll b) {
//	ll res = 1;
//	a %= MOD;
//	while (b) {
//		if (b & 1)
//			res = (res * a) % MOD;
//		b >>= 1;
//		a = (a * a) % MOD;
//	}
//	return res;
//}
//
//int main() {
//
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> n;
//
//	vector<int>a(n + 1);
//	vector<int>indegree(n + 1, 0);
//	for (int i = 1; i <= n; ++i) {
//		cin >> a[i];
//		indegree[a[i]]++;
//	}
//
//	queue<int>q;
//	vector<bool>tree(n + 1, false);
//
//	for (int i = 1; i <= n; ++i)
//		if (indegree[i] == 0)
//			q.push(i);
//
//	int cnt = 0;
//	while (!q.empty()) {
//		int i = q.front();
//		q.pop();
//
//		cnt++;
//		tree[i] = true;
//
//		int v = a[i];
//		if (--indegree[v] == 0)
//			q.push(v);
//
//	}
//
//	ll ans = qpow(25, cnt);
//
//	for (int i = 1; i <= n; ++i) {
//		if (tree[i])
//			continue;
//
//		int len = 0;
//		int cur = i;
//		while (!tree[cur]) {
//			tree[cur] = 1;
//			cur = a[cur];
//			++len;
//		}
//
//		ll tmp;
//		if (len & 1)
//			tmp = (qpow(25, len) - 25 + MOD) % MOD;
//		else
//			tmp = (qpow(25, len) + 25) % MOD;
//
//		ans = (ans * tmp) % MOD;
//	}
//
//	cout << ans << "\n";
//	return 0;
//}