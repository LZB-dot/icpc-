//
//////https://codeforces.com/problemset/problem/2234/D
//
//
////#include<iostream>
////#include<vector>
////
////using namespace std;
////
////int main() {
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////	int i = 1, j = 65;
////	int cnt = 2;
////	vector<int>a(100, -1);
////	a[1] = 3;
////	a[65] = 7;
////
////	cout<< 3 << "\t" << 7 << "\n";
////	while (cnt <= 65) {
////		int p1 = -1, p2 = -1;
////		int x = 0;
////
////		for (int i = 1; i <= 65; ++i) {
////			if (a[i] != -1) {
////				if (a[i] == 4)
////					++x;
////				if (p1 == -1)
////					p1 = i;
////				else {
////					p2 = i;
////					cout << (a[p1] ^ a[p2]) << " ";
////					a[(p1 + p2) / 2] = (a[p1] ^ a[p2]);
////					++cnt;
////					p1 = p2;
////				}
////			}
////		}
////		cout << "-------" << x << "\n";
////	}
////
////	return 0;
////}
//
////每一行个数都是2*(n-1)
////4:	1	0	2	2	6	10
////3 7:	0	1	1	3	5	11
////		0	1	2	3	4	5	6	7	8
////4
////7 3
////4 3 7 4
////7 3 4 7 3 4 7 3
////4 3 7 4 3 7 4 3 7 4 3 7 4 3 7 4
////7 3 4 7 3 4 7 3 4 7 3 4 7 3 4 7 3 4 7 3 4 7 3 4 7 3 4 7 3 4 7 3
//
//
//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n, k;
//	cin >> n >> k;
//
//	string a, b;
//	cin >> a >> b;
//
//	ll x0 = 0, x1 = 0;
//	ll y0 = 0, y1 = 0;
//	ll z0 = 0, z1 = 0;
//
//	for (int i = 0; i < n; ++i) {
//		if (a[i] == '1') 
//			x1++; 
//		else 
//			x0++;
//
//		if (b[i] == '1') 
//			y1++; 
//		else 
//			y0++;
//
//		if (a[i] != b[i]) 
//			z1++; 
//		else 
//			z0++;
//	}
//
//	ll tx = x0 * x1;
//	ll ty = y0 * y1;
//	ll tz = z0 * z1;
//
//	ll cntx = 0, cnty = 0, cntz = 0;
//	ll sum = (1LL << k) + 1;
//
//	if (k % 2 == 1) {
//		cntx = sum / 3;
//		cnty = sum / 3;
//		cntz = sum / 3;
//	}
//	else {
//		cntz = (sum - 1) / 3;
//		cntx = (sum + 2) / 3;
//		cnty = (sum + 2) / 3;
//	}
//
//	ll ans = cntx * tx + cnty * ty + cntz * tz;
//	cout << ans << "\n";
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//
//	while (T--)
//		solve();
//
//	return 0;
//}