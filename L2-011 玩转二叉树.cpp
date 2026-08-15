//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<string>
//#include<unordered_set>
//#include<unordered_map>
//#include<queue>
//using namespace std;
//
//struct Node {
//	int pl, pr, ml, mr;
//};
//typedef long long ll;
//int n, m, k;
//vector<int>middle, pre;
//vector<int>res;
//
//void bfs() {
//	queue<Node>q;
//	q.push({ 0,n - 1,0,n - 1 });
//
//	while (!q.empty()) {
//		auto cur = q.front();
//		q.pop();
//		int ml = cur.ml, mr = cur.mr;
//		int pl = cur.pl, pr = cur.pr;
//
//		if (ml > mr || pl > pr)
//			continue;
//
//		int root = pre[pl];
//		res.push_back(root);
//
//		int p = ml;
//		while (p <= mr && middle[p] != root)
//			++p;
//
//		int len = p - ml;
//		q.push({ pl + len + 1,pr,p + 1,mr });
//		q.push({ pl + 1,pl + len ,ml,p - 1 });
//	}
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> n;
//	middle.resize(n);
//	pre.resize(n);
//	for (int i = 0; i < n; ++i)
//		cin >> middle[i];
//	for (int i = 0; i < n; ++i)
//		cin >> pre[i];
//
//	bfs();
//
//	for (int i = 0; i < n; ++i) {
//		if (i == 0)
//			cout << res[i];
//		else
//			cout << " " << res[i];
//	}
//	cout << "\n";
//	return 0;
//}