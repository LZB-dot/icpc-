//#include<iostream>
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//
//	string s;
//	cin >> s;
//
//	string tmp;
//
//	for (char c : s) {
//		tmp.push_back(c);
//
//		int len = tmp.size();
//
//		if (len >= 2) {
//			if (tmp[len - 1] == 'o' && tmp[len - 2] == 'm') {
//				tmp.pop_back();
//				tmp.pop_back();
//			}
//		}
//
//		if (len >= 3) {
//			if (tmp[len - 1] == 'u' && tmp[len - 2] == 'i' && tmp[len - 3] == 'n') {
//				tmp.pop_back();
//				tmp.pop_back();
//				tmp.pop_back();
//			}
//		}
//	}
//
//	if (tmp.empty())
//		cout << "Yes\n";
//	else
//		cout << "No\n";
//
//	return 0;
//}
//
//
