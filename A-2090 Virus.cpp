//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//bool check(char c) {
//	if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
//		return true;
//	return false;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	for (int i = 1; i <= n; ++i) {
//		string s;
//		cin >> s;
//
//		int m = s.size();
//
//		if (m != 8) {
//			cout << "Well-Being\n";
//			continue;
//		}
//		bool f = 0;
//
//		for (int j = 0; j < 8; ++j) {
//			if (j % 2 == 0) {
//				if (check(s[j])) {
//					f = 1;
//					break;
//				}
//			}
//			else {
//				if (!check(s[j])) {
//					f = 1;
//					break;
//				}
//			}
//		}
//
//		if(!f)
//			cout << "Suspected Virus\n";
//		else
//			cout << "Well-Being\n";
//	}
//
//	return 0;
//}