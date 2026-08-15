//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, k;
//	cin >> n >> k;
//
//	string s;
//	cin >> s;
//
//	int p1 = 0, p2 = 0;
//	for (char c : s) {
//		if (c == 'D' || c == 'R')
//			++p1;
//	}
//	p2 = n - p1;
//
//	int type = p1 > p2 ? 1 : 2;
//
//	bool all = p1 < p2 ? (p1 <= k) : (p2 <= k);
//	int reamin = 0;
//	if (all)
//		reamin = p1 < p2 ? k - p1 : k - p2;
//
//	for (char c : s) {
//		if (all) {
//			if (type == 2 && (c == 'D' || c == 'R'))
//				continue;
//			else if (type == 1 && (c == 'U' || c == 'L'))
//				continue;
//		}
//
//		if (reamin != 0)
//			--reamin;
//		else
//			cout << c;
//	}
//
//	cout << "\n";
//
//	return 0;
//}