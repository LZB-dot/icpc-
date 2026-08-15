//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//void solve(){
//	int n,  m;
//	cin >> n >> m;
//	string s;
//	cin >> s;
//	string op;
//	cin >> op;
//
//	int i = 0, j = 0;
//	while (j < m) {
//		if (op[j] == 'L')
//			i = i == 0 ? 0 : i - 1;
//		else if (op[j] == 'R')
//			i = i == n - 1 ? n - 1 : i + 1;
//		else if (op[j] == 'U')
//			s[i] = s[i] == '9' ? '0' : s[i] + 1;
//		else
//			s[i] = s[i] == '0' ? '9' : s[i] - 1;
//		++j;
//	}
//
//	cout << s << "\n";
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