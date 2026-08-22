//#include<iostream>
//#include<vector>
//#include<unordered_set>
//using namespace std;
//
//bool check(char c) {
//	return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	string s;
//	cin >> s;
//
//	int n = s.size();
//	vector<string>ans;
//
//	int cnt = 0;
//	unordered_set<char>st;
//	for (int i = 0; i < n; ++i) {
//		if (check(s[i])) {
//			cnt = 0;
//			st.clear();
//		}
//		else {
//			cnt++;
//			st.insert(s[i]);
//
//			if (cnt >= 3 && st.size() > 1) {
//				cout << " ";
//				cnt = 1;
//				st.clear();
//				st.insert(s[i]);
//			}
//		}
//
//		cout << s[i];
//	}
//	cout << "\n";
//
//	return 0;
//}