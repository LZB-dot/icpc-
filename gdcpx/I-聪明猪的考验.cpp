//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cmath>
//#include<unordered_set>
//using namespace std;
//
//typedef long long ll;
//
//void solve() {
//	string a, b;
//	cin >> a >> b;
//
//
//	if (a.size() == 1 || b.size() == 1) {
//		cout << "HENG!\n";
//		return;
//	}
//
//	unordered_set<char>sa, sb;
//	for (char c : a)
//		sa.insert(c);
//	for (char c : b)
//		sb.insert(c);
//
//
//	unordered_set<char>f;
//	string s, t;
//
//	for (char c : a) {
//		if (sa.count(c) && sb.count(c)) {
//			f.insert(c);
//			s += c;
//		}
//	}
//
//	for (char c : b) {
//		if (sa.count(c) && sb.count(c)) {
//			f.insert(c);
//			t += c;
//		}
//	}
//
//	if (s.size() <= 1 || t.size() <= 1) {
//		cout << "HENG!\n";
//		return;
//	}
//
//	for (int i = 0; i < 26; ++i) {
//		char x = i + 'a';
//		if (f.count(x) == 0)
//			continue;
//
//		for (int j = 0; j < 26; ++j) {
//			char y = j + 'a';
//			if (f.count(y) == 0)
//				continue;
//
//			int idx1 = s.find(x);
//			int idy1 = s.find(y, idx1 + 1);
//			if (idy1 == -1)
//				continue;
//
//			int idx2 = t.find(x);
//			int idy2 = t.find(y, idx2 + 1);
//			if (idy2 == -1)
//				continue;
//
//			cout << x << y << "\n";
//			return;
//		}
//	}
//
//	cout << "HENG!\n";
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