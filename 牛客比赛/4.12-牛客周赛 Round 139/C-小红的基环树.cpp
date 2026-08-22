//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//const int MAXN = 2e5 + 10;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	int indegree[MAXN];
//	for (int i = 1; i <= n; ++i) {
//		int  u, v;
//		cin >> u >> v;
//
//		indegree[u]++;
//		indegree[v]++;
//	}
//
//	for (int i = 1; i <= n; ++i) {
//		if (indegree[i] == 1)
//			cout << i << " ";
//		if (indegree[i] == 3)
//			cout << i << " ";
//	}
//
//	cout << "\n";
//	
//	return 0;
//}