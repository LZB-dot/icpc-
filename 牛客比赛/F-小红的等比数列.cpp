//#include<iostream>
//#include<vector>
//#include<string>
//#include<algorithm>
//#include<set>
//using namespace std;
//
//typedef long long ll;
//const ll INF = 1e18;
//
//
//void solve() {
//	int n;
//	cin >> n;
//	vector<ll>a(n);
//	for (int i = 0; i < n; ++i)
//		cin >> a[i];
//
//	sort(a.begin(), a.end());
//	set<double>d;
//	vector<pair<int, int>>pos;
//	int j = 0;
//	for (int i = 1; i < n; ++i) {
//		double cur = (double)a[i] / a[i - 1];
//		if (d.count(cur))
//			pos.push_back({ i,i - 1 });
//		else
//			d.insert(cur);
//
//		if (d.size() > 2) {
//			cout << "No\n";
//			return;
//		}
//	}
//
//	if (d.size() == 1) {
//		cout << "YES";
//		for (int i : a)
//			cout << i << " ";
//		cout << a[n - 1] * (*d.begin()) << "\n";
//	}
//	else {
//		auto it = d.begin();
//		double t1 = *it;
//		++it;
//		double t2 = *it;
//		if (t2 != t1 * t1) {
//			cout << "No\n";
//			return;
//		}
//		ll need = 0;
//		for (auto i : pos) {
//			if (a[i.first] / a[i.second] == t2) {
//				need = a[i.first] * t1;
//				break;
//			}
//
//		}
//
//		a.push_back(need);
//		sort(a.begin(), a.end());
//		cout << "YES";
//		for (int i : a)
//			cout << i << " ";
//		cout << a[n - 1] * (*d.begin()) << "\n";
//	}
//	}
//
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//	while (T--)
//		solve();
//
//	return 0;
//}
//
//
//
