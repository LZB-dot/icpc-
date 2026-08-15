//#include<iostream>
//#include<vector>
//using namespace std;
//
//void solve() {
//	int n;
//	cin >> n;
//	string s;
//	cin >> s;
//	int c0 = 0, c1 = 0;
//	for (char c : s) {
//		if (c == '0')
//			c0++;
//		else
//			c1++;
//	}
//
//	if (c0 != c1) {
//		cout << "-1\n";
//		return;
//	}
//
//	int i = 0;
//	int j = n - 1;
//	vector<int>ans;
//	
//	while (!s.empty()) {
//		char left = s[0];
//		char right = s.back();
//
//		if (left != right) {
//			//删掉首尾，截取1-size-2
//			s = s.substr(1, s.size() - 2);
//			--j;
//		}
//		else if (left == '0') {
//			//等于0就在末尾添加上01，然后在删掉首尾
//			//即删掉首再加上0
//			s = s.substr(1, s.size()) +"0";
//			++j;
//			ans.push_back(j);
//		}
//		else {
//			//等于1就在前面添加上01，然后在删掉首尾
//			//即删掉尾再在前面加上1
//			s = "1" + s.substr(0, s.size() - 1);
//			++j;
//			ans.push_back(i);
//		}
//		++i;
//	}
//
//	cout << ans.size() << "\n";
//	for (int t : ans)
//		cout << t << " ";
//	cout << "\n";
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//	while (T--) {
//		solve();
//	}
//
//	return 0;
//}