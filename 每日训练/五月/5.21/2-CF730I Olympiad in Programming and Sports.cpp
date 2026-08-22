//#include<iostream>
//#include<vector>
//#include<cstring>
//#include<unordered_set>
//#include<algorithm>
//#include<queue>
//
//using namespace std;
//
//typedef long long ll;
//
//struct Student {
//	int a, b, id;
//};
//
//void solve() {
//	int n, p, s;
//	cin >> n >> p >> s;
//
//	vector<Student>peo(n + 1);
//
//	for (int i = 1; i <= n; ++i)
//		cin >> peo[i].a;
//	for (int i = 1; i <= n; ++i)
//		cin >> peo[i].b;
//	for (int i = 1; i <= n; ++i)
//		peo[i].id = i;
//
//	sort(peo.begin() + 1, peo.end(), [](const Student& x, const Student& y) {
//		return x.a > y.a;
//		});
//
//	priority_queue<pair<int, int>>qA;//已选A，移动到B的价值
//	priority_queue<pair<int, int>>unqB;//未选B
//	priority_queue<pair<int, int>>unqA;//未选A
//
//	vector<int>vis(n + 1, 0);
//
//	ll ans = 0;
//
//	for (int i = 1; i <= p; ++i) {
//		ans += peo[i].a;
//		qA.push({ peo[i].b - peo[i].a,i });
//		vis[i] = 1;
//	}
//
//	for (int i = p + 1; i <= n; ++i) {
//		unqB.push({ peo[i].b,i });
//		unqA.push({ peo[i].a,i });
//	}
//
//	for (int i = 1; i <= s; ++i) {
//		//都跳到第一个可以操作的位置
//		while (!qA.empty() && vis[qA.top().second] != 1)
//			qA.pop();
//		while (!unqA.empty() && vis[unqA.top().second] != 0)
//			unqA.pop();
//		while (!unqB.empty() && vis[unqB.top().second] != 0)
//			unqB.pop();
//
//
//		//直接从未选的里面找一个最好的B
//		int p1 = -1e9;
//		int id = 0;
//		if (!unqB.empty()) {
//			p1 = unqB.top().first;
//			id = unqB.top().second;
//		}
//
//		//把A中的一个移动到B，然后从未选的里面找一个最好的A
//		int p2 = -1e9;
//		int oldA = 0;
//		int newA = 0;
//		if (!qA.empty() && !unqA.empty()) {
//			p2 = qA.top().first + unqA.top().first;
//			oldA = qA.top().second;
//			newA = unqA.top().second;
//		}
//
//		if (p1 >= p2) {
//			vis[id] = 2;
//			ans += p1;
//			unqB.pop(); 
//		}
//		else {
//			vis[newA] = 1;
//			vis[oldA] = 2;
//			ans += p2;
//
//			qA.push({ peo[newA].b - peo[newA].a,newA });
//			qA.pop();    
//			unqA.pop();   
//		}
//
//	}
//
//	cout << ans << "\n";
//	for (int i = 1; i <= n; ++i)
//		if (vis[i] == 1)
//			cout << peo[i].id << " ";
//	cout << "\n";
//	for (int i = 1; i <= n; ++i)
//		if (vis[i] == 2)
//			cout << peo[i].id << " ";
//	cout << "\n";
//
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	solve();
//
//	return 0;
//}