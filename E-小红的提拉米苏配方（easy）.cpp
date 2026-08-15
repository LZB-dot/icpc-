//#include<iostream>
//#include<vector>
//using namespace std;
//
//int main() {
//	string s;
//	cin >> s;
//
//	int n = s.size();
//	vector<int>one;
//	for (int i = 0; i < n; ++i)
//		if (s[i] == '1')
//			one.push_back(i);
//
//
//	int cnt = one.size();
//	int ops = cnt / 2;
//	int remain = cnt % 2;
//
//	int del = 0;
//	int two = 0;
//	for (int i = 0; i < n; ++i) {
//		if (s[i] == '1' && remain == 1) {
//
//			if (i + 1 < n && s[i + 1] == '0') {
//				del++;
//			}
//			else {
//				cout << s[i];
//				remain = 0;
//			}
//			continue;
//		}
//
//		if (del < ops && s[i] == '1') {
//			del++;
//			continue;
//		}
//
//		if (two < ops && s[i] == '1') {
//			cout << 2;
//			two++;
//			continue;
//		}
//
//		cout << s[i];
//	}
//
//	cout << endl;
//
//
//	return 0;
//}