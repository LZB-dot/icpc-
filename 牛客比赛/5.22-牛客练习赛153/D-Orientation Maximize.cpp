////////#include<iostream>
////////#include<vector>
////////#include<cmath>
////////#include<algorithm>
////////#include<map>
////////#include<unordered_map>
////////#include<queue>
////////using namespace std;
////////
////////typedef long long ll;
////////
////////const int MAXN = 2e5 + 10;
////////int head[MAXN], nxt[MAXN<<1], to[MAXN<<1];
////////int cnt = 1;
////////
////////void add(int u, int v) {
////////	nxt[cnt] = head[u];
////////	to[cnt] = v;
////////	head[u] = cnt++;
////////}
////////
////////
////////int main() {
////////	ios::sync_with_stdio(false);
////////	cin.tie(nullptr);
////////
////////	int n;
////////	cin >> n;
////////
////////	unordered_map<int, int >out;
////////	for (int i = 1; i < n; ++i) {
////////		int u, v;
////////		cin >> u >> v;
////////		add(u, v);
////////		add(v, u);
////////		out[u]++;
////////		out[v]++;
////////	}
////////
////////	priority_queue<pair<int, int>>heap;
////////	for (int i = 1; i <= n; ++i) 
////////		heap.push({ out[i],i });
////////	
////////	ll ans = 0;
////////	vector<bool>vis(n + 1);
////////	while (!heap.empty()) {
////////
////////		priority_queue<pair<int, int>>tmp;
////////
////////		auto it = heap.top();
////////		int u = it.second;
////////		int sum = it.first;
////////		ans += sum * sum;
////////		vis[u] = 1;
////////        heap.pop();
////////
////////		for (int i = head[u]; i; i = nxt[i]) {
////////			int v = to[i];
////////			out[v]--;
////////		}
////////
////////		for (auto c : out) {
////////			int a = c.first;
////////			int b = c.second;
////////
////////			if (out[a] != 0 && !vis[a])
////////				tmp.push({ out[a],a });
////////		}
////////
////////		heap = tmp;
////////	}
////////
////////	cout << ans << "\n";
////////	
////////	return 0;
////////}
//////
//////
//////#include<iostream>
//////#include<vector>
//////#include<cmath>
//////#include<algorithm>
//////#include<map>
//////#include<unordered_map>
//////#include<queue>
//////using namespace std;
//////
//////typedef long long ll;
//////
//////const int MAXN = 2e5 + 10;
//////int head[MAXN], nxt[MAXN << 1], to[MAXN << 1];
//////int cnt = 1;
//////
//////void add(int u, int v) {
//////	nxt[cnt] = head[u];
//////	to[cnt] = v;
//////	head[u] = cnt++;
//////}
//////
//////int main() {
//////	ios::sync_with_stdio(false);
//////	cin.tie(nullptr);
//////
//////	int n;
//////	cin >> n;
//////
//////	unordered_map<int, int> out;
//////	for (int i = 1; i < n; ++i) {
//////		int u, v;
//////		cin >> u >> v;
//////		add(u, v);
//////		add(v, u);
//////		out[u]++;
//////		out[v]++;
//////	}
//////
//////	ll ans = 0;
//////
//////	while (out.size()) {
//////
//////		int u, s = 0;
//////		for (auto it : out) {
//////			int cu = it.first;
//////			int cs = it.second;
//////
//////			if (cs > s) {
//////				u = cu;
//////				s = cs;
//////			}
//////		}
//////
//////		if (s == 0)
//////			break;
//////
//////		ans += s * s;
//////		out.erase(u);
//////
//////		for (int i = head[u]; i; i = nxt[i]) {
//////			int v = to[i];
//////			if (out.count(v))
//////				out[v]--;
//////
//////			if (out[v] == 0)
//////				out.erase(v);
//////		}
//////	}
//////
//////	cout << ans << "\n";
//////
//////	return 0;
//////}
////
////
////
////#include<iostream>
////#include<vector>
////#include<cmath>
////#include<algorithm>
////#include<map>
////#include<unordered_map>
////#include<queue>
////using namespace std;
////
////typedef long long ll;
////
////const int MAXN = 2e5 + 10;
////int head[MAXN], nxt[MAXN << 1], to[MAXN << 1];
////int cnt = 1;
////
////void add(int u, int v) {
////	nxt[cnt] = head[u];
////	to[cnt] = v;
////	head[u] = cnt++;
////}
////
////
////int main() {
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////	int n;
////	cin >> n;
////
////	vector<int>out;
////	for (int i = 1; i < n; ++i) {
////		int u, v;
////		cin >> u >> v;
////		add(u, v);
////		add(v, u);
////		out[u]++;
////		out[v]++;
////	}
////
////	priority_queue<pair<int, int>>heap;
////	for (int i = 1; i <= n; ++i)
////		heap.push({ out[i],i });
////
////	ll ans = 0;
////	int cnt = 0;
////	vector<bool>vis(n + 1);
////
////	while (cnt != n && !heap.empty()) {
////
////		auto it = heap.top();
////		int u = it.second;
////		int sum = it.first;
////		heap.pop();
////
////		if (sum != out[u] || vis[u])
////			continue;
////
////		ans += 1LL * sum * sum;
////		++cnt;
////
////		vis[u] = 1;
////
////		for (int i = head[u]; i; i = nxt[i]) {
////			int v = to[i];
////
////			if (vis[v])
////				continue;
////
////			out[v]--;
////
////			if (out[v] == 0) {
////				vis[v] = 1;
////				++cnt;
////			}
////			else
////				heap.push({ out[v],v });
////
////		}
////	}
////
////	cout << ans << "\n";
////
////	return 0;
////}
//
//#include<iostream>
//#include<vector>
//#include<cmath>
//#include<algorithm>
//#include<map>
//#include<unordered_map>
//#include<queue>
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 2e5 + 10;
//int head[MAXN], nxt[MAXN << 1], to[MAXN << 1];
//int cnt = 1;
//
//void add(int u, int v) {
//	nxt[cnt] = head[u];
//	to[cnt] = v;
//	head[u] = cnt++;
//}
//
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	vector<int>out(n + 1);
//	for (int i = 1; i < n; ++i) {
//		int u, v;
//		cin >> u >> v;
//		add(u, v);
//		add(v, u);
//		out[u]++;
//		out[v]++;
//	}
//
//
//	ll ans = 0;
//	int cnt = 0;
//
//	while (1) {
//		auto mx = max_element(out.begin(), out.end());
//		int pos = mx - out.begin();
//		int sum = *mx;
//
//		if (sum == 0)
//			break;
//
//		ans += sum * sum;
//
//		out[pos] = 0;
//		for (int i = head[pos]; i; i = nxt[i]) {
//			int v = to[i];
//			if (out[v] == 0)
//				continue;
//			out[v]--;
//		}
//	}
//
//	cout << ans << "\n";
//
//	return 0;
//}