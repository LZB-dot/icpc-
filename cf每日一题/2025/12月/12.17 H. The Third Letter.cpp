//#include<iostream>
//#include<vector>
//using namespace std;
//
//typedef long long ll;
//
//const int N = 2e5 + 5;
//int n, m;
//int father[N];
//ll dist[N];
//
//
//void Init() {
//	for (int i = 1; i <= n; ++i) {
//		father[i] = i;
//		dist[i] = 0;
//	}
//}
//
//int find(int i) {
//	if (i != father[i]) {
//		int tmp = father[i];
//		father[i] = find(father[i]);
//		dist[i] += dist[tmp];
//	}
//	return father[i];
//}
//
//bool unionSet(int a, int b,ll d) {
//	int fa = find(a);
//	int fb = find(b);
//	if (fa == fb) {
//		return (dist[b] - dist[a] == d);
//	}
//	else {
//		father[fa] = fb;
//		dist[fa] = dist[b] - dist[a] - d;
//		return true;
//	}
//}
//
//
//void solve() {
//	cin >> n >> m;
//	Init();
//	bool flag = true;
//	int a, b;
//	ll d;
//
//	while (m--) {
//		cin >> a >> b >> d;
//		if (!flag) {
//			continue;
//		}
//		else {
//			if (!unionSet(a, b, d)) {
//				flag = false;
//			}
//		}
//	}
//	cout << (flag ? "YES" : "NO") << endl;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//
//	while (T--) {
//		solve();
//	}
//
//	return 0;
//}