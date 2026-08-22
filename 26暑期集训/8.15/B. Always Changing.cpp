//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//void solve() {
//	int n;
//	cin >> n;
//
//	string s;
//	cin >> s;
//
//	int c2[2] = { 0 };
//	int c1[2] = { 0 };
//
//	for (int i = 0; i < n; ) {
//		int j = i + 1;
//
//		while (j < n && s[i] == s[j])
//			++j;
//
//		c1[s[i] - '0'] += j - i;
//		c2[s[i] - '0'] += j - i - 1;
//		i = j;
//	}
//
//	if (c2[0] == 0 && c2[1] == 0) 
//		cout << "0\n";
//	else if (c2[0] == c2[1]) 
//		cout << 2 * c2[0] << "\n";
//	else if (c2[0] > c2[1]) {
//		if (c1[0] - c1[1] > 2)
//			cout << "-1\n";
//		else
//			cout << c2[0] + c2[0] - 1 << "\n"; 
//	}
//	else {
//		if (c1[1] - c1[0] > 2)
//			cout << "-1\n";
//		else
//			cout << c2[1] + c2[1] - 1 << "\n";
//	}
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