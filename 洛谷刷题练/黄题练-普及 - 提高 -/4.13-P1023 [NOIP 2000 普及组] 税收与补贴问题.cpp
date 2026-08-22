//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//const int MAXN = 1e5 + 10;
//int s[MAXN];
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	//政府价
//	int n;
//	cin >> n;
//
//	//成本，销量
//	int cost, cnt;
//	cin >> cost >> cnt;
//
//	int lasta = cost, lastb = cnt;//上一次价格，销量
//	s[cost] = cnt;
//	int a, b;
//	int mxp = cost;
//	while (cin >> a >> b&&a != -1 && b != -1) {
//		s[a] = b;
//		int step = (lastb - b) / (a - lasta);
//		for (int i = lasta + 1; i < a; ++i) 
//			s[i] = s[i - 1] - step;
//		
//		lasta = a;
//		lastb = b;
//		mxp = max(mxp, a);
//	}
//
//	int decrease;
//	cin >> decrease;
//
//	int cura = lasta, curb = lastb;
//	while (curb > decrease) {
//		cura++;
//		curb -= decrease;
//		s[cura] = curb;
//		mxp = cura;
//	}
//	
//	for (int x = 0; x <= 1e5; ++x) {
//		int val[2] = { x,-x };
//
//		for (int i = 0; i < 2; ++i) {
//			int v = val[i];
//
//			//政府补贴完后政府价卖出的利润
//			ll target = (ll)(n - cost + v) * s[n];
//
//			if (s[n] <= 0)
//				continue;
//
//			bool is = 1;
//			for (int j = cost; j <= mxp; ++j) {
//				if (s[j] <= 0)
//					continue;
//
//				ll cur = (ll)(j - cost + v) * s[j];
//			
//				//如果当前利润大于政府利润，那么就不行
//				if (cur > target) {
//					is = false;
//					continue;
//				}
//			}
//
//			if (is) {
//				cout << v << "\n";
//				return 0;
//			}
//		}
//	}
//
//	cout << "NO SOLUTION\n";
//	return 0;
//}