//#include<iostream>
//#include<bitset>
//
//using namespace std;
//
//typedef long long ll;
//const int mod = 998244353;
//
//bitset<1005>g[1005];
//
//int main() {
//	int n, k, p;
//	cin >> n >> k >> p;
//
//	for (int i = 1; i <= n; ++i) {
//		for (int j = 1; j <= n; ++j)
//			g[i][j] = (__builtin_popcount(i ^ j) == k);
//	}
//
//	if (p == 1)
//		cout << n << "\n";
//	else if (p == 2) {
//		//两个点
//		//每个起点加上它的邻居数量
//		ll ans = 0;
//		for (int i = 1; i <= n; ++i)
//			ans = (ans + g[i].count()) % mod;
//		cout << ans << "\n";
//	}
//	else if (p == 3) {
//		ll ans = 0;
//		//k-i-j
//		//如果i，j是邻居，
//		//那就加上i的邻居数量，-1去除j的可能
//		for (int i = 1; i <= n; ++i) {
//			for (int j = 1; j <= n; ++j)
//				if (g[i][j])
//					ans = (ans + g[i].count() - 1) % mod;
//		}
//		cout << ans << "\n";
//	}
//	else if (p == 4) {
//		ll ans = 0;
//		//x-i-j-y
//		//如果i，j是邻居
//		//那就是i的不包括j邻居数量 * j的不包括i的邻居数量 -交集的邻居数量
//		for (int i = 1; i <= n; ++i) {
//			for (int j = 1; j <= n; ++j)
//				if (g[i][j]) {
//					ll tmp = (g[i].count() - 1) * (g[j].count() - 1) % mod;
//					tmp = (tmp - (g[i] & g[j]).count() + mod) % mod;
//					ans = (ans + tmp) % mod;
//				}
//		}
//		cout << ans << "\n";
//	}
//	else {
//		ll ans = 0;
//		//x-i-y-j-z
//		//首先先删掉i和j之间的边，让i，j只能通过y来连接
//		//删完后要满足以下条件：
//		//i的邻居数量至少为2
//		//j的邻居数量至少为2
//		//i和j公共邻居数量至少为1
//		//i和j合起来邻居数量至少为3
//
//
//		for (int i = 1; i <= n; ++i) {
//			for (int j = 1; j <= n; ++j)
//				if (i != j) {
//					bool flag = g[i][j];
//					g[i][j] = g[j][i] = 0;
//					if (g[i].count() >= 2
//						&& g[j].count() >= 2
//						&& (g[i] & g[j]).count() >= 1
//						&& (g[i] | g[j]).count() >= 3) {
//
//						ll tmp = (g[i].count() - 1) * (g[j].count() - 1) % mod;
//						tmp = (tmp - ((g[i] & g[j]).count() - 1) + mod) % mod;
//						tmp = tmp * (g[i] & g[j]).count() % mod;
//						ans = (ans + tmp) % mod;
//
//					}
//					g[i][j] = g[j][i] = flag;
//				}
//		}
//		cout << ans << "\n";
//	}
//
//	return 0;
//}