//#include<iostream>
//#include<vector>
//#include<deque>
//using namespace std;
//
//const int MAXN = 2e5 + 10;
//void solve() {
//	int n;
//	cin >> n;
//	string s;
//	cin >> s;
//
//	deque<char>ans;
//	bool left = false;
//	for (char c : s) {
//		if (islower(c)) {
//			if (!left)
//				ans.push_back(c);
//			else
//				ans.push_front(c);
//		}
//		else if (c == '!') 
//			left = !left;
//		else {
//			if (!ans.empty()) {
//				if (!left)
//					ans.pop_back();
//				else
//					ans.pop_front();
//			}
//		}
//	}
//
//	if (ans.empty()) {
//		cout << "Empty\n";
//		return;
//	}
//
//	while (!ans.empty()) {
//		cout << ans.front();
//		ans.pop_front();
//	}
//	cout << "\n";
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int t;
//	cin >> t;
//	while (t--)
//		solve();
//	return 0;
//}