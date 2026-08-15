//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<queue>
//#include<cmath>
//using namespace std;
//
//#define ll long long
//
//const int mod = 998244353;
//const int MAXN = 1e6 + 5;
//
//struct Tar {
//	double x;
//	double y;
//	double xie;
//	double cost;
//};
//
//double cal(double x, double y, double tie) {
//	double nxt = sqrt(x * x + (y - 1) * (y - 1));
//	return tie - nxt;
//}
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, w;
//	cin >> n >> w;
//	auto cmp = [](const Tar& a, const Tar& b) {
//		return a.cost < b.cost;
//	};
//	priority_queue<Tar, vector<Tar>, decltype(cmp)>heap(cmp);
//
//	double x, y;
//	double total = 0;
//	double xsum = 0, ysum = 0;
//	for (int i = 0; i < n; ++i) {
//		cin >> x >> y;
//		double xie = sqrt(x * x + y * y);
//		total += xie;
//
//		double cost = cal(x, y, xie);
//		heap.push({ x,y,xie,cost });
//
//		if (ysum > w)
//			continue;
//		xsum += x;
//		ysum += y;
//	}
//
//	if (ysum <= w) {
//		printf("%.9llf\n", xsum);
//		return 0;
//	}
//
//	int cnt = w;
//	while (!heap.empty() && cnt) {
//		Tar cur = heap.top();
//		heap.pop();
//
//		if (cur.y == 0)
//			continue;
//
//		total -= cur.cost;
//		cur.y -= 1.0;
//		cnt -= 1;
//
//		cur.xie = sqrt(cur.x * cur.x + cur.y * cur.y);
//		cur.cost = cal(cur.x, cur.y, cur.xie);
//
//		heap.push(cur);
//	}
//
//	printf("%.9lf\n", total);
//
//	return 0;
//}