//#include<iostream>
//#include<vector>
//#include<queue>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	int n, k;
//	cin >> n >> k;
//	deque<int>dq;
//
//	int x;
//	for (int i = 1; i <= n; ++i) {
//		cin >> x;
//		dq.push_back(x);
//	}
//
//	if (k == 0) {
//		while (!dq.empty()) {
//			cout << dq.front() << " ";
//			dq.pop_front();
//		}
//		cout << "\n";
//		return;
//	}
//
//	int need = 0;
//
//
//	while (dq.front() != n) {
//		int t1 = dq.front();
//		dq.pop_front();
//		int t2 = dq.front();
//		dq.pop_front();
//		if (t1 > t2) {
//			dq.push_front(t1);
//			dq.push_back(t2);
//		}
//		else {
//			dq.push_front(t2);
//			dq.push_back(t1);
//		}
//		++need;
//
//		if (need == k) {
//			while (!dq.empty()) {
//				cout << dq.front() << " ";
//				dq.pop_front();
//			}
//			cout << "\n";
//			return;
//		}
//	}
//
//	int remain = (k - need) % (n - 1);
//
//	while (remain--) {
//		int t1 = dq.front();
//		dq.pop_front();
//		int t2 = dq.front();
//		dq.pop_front();
//
//		dq.push_front(t1);
//		dq.push_back(t2);;
//	}
//
//	while (!dq.empty()) {
//		cout << dq.front() << " ";
//		dq.pop_front();
//	}
//	cout << "\n";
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