////#include<iostream>
////#include<vector>
////#include<set>
////using namespace std;
////
////void solve() {
////	int n, k;
////	cin >> n >> k;
////
////	if (n == 0) {
////		cout << "Bob\n";
////		return;
////	}
////
////	if (n == 1 || n == 2 || n == k) {
////		cout << "Alice\n";
////		return;
////	}
////
////	vector<int>sg(n + 1);
////	sg[0] = 0;
////	sg[1] = 1;
////	sg[2] = 2;
////	if (n >= k)
////		sg[k] = 3;
////
////	for (int i = 3; i <= n; ++i) {
////		set<int>st;
////		st.insert(sg[i - 1]);
////		st.insert(sg[i - 2]);
////		if (i >= k)
////			st.insert(sg[i - k]);
////
////		int mex = 0;
////		while (st.count(mex)) 
////			mex++; 
////		sg[i] = mex;
////	}
////
////	if (sg[n] == 0)
////		cout << "Bob\n";
////	else
////		cout << "Alice\n";
////}
////
////int main() {
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////	int T;
////	cin >> T;
////
////	while (T--)
////		solve();
////
////	return 0;
////}
//
//////#include<iostream>
//////#include<vector>
//////#include<set>
//////using namespace std;
//////
//////void solve() {
//////	for (int k = 0; k <= 50; ++k) {
//////		for (int n = 0; n <= 50; ++n) {
//////			cout << "k= " << k << "\t" << "n= " << n << "-------\n";
//////			if (n == 0) {
//////				cout << "Bob\n";
//////				continue;
//////			}
//////
//////			if (n == 1 || n == 2 || n == k) {
//////				cout << "Alice\n";
//////				continue;
//////			}
//////
//////			vector<int>sg(n + 1);
//////			sg[0] = 0;
//////			sg[1] = 1;
//////			sg[2] = 2;
//////			if (n >= k)
//////				sg[k] = 3;
//////
//////			for (int i = 3; i <= n; ++i) {
//////				set<int>st;
//////				st.insert(sg[i - 1]);
//////				st.insert(sg[i - 2]);
//////				if (i >= k)
//////					st.insert(sg[i - k]);
//////
//////				int mex = 0;
//////				while (st.count(mex))
//////					mex++;
//////				sg[i] = mex;
//////			}
//////
//////			if (sg[n] == 0)
//////				cout << "Bob\n";
//////			else
//////				cout << "Alice\n";
//////		}
//////	}
//////
//////	
//////}
//////
//////int main() {
//////	ios::sync_with_stdio(false);
//////	cin.tie(nullptr);
//////
//////	solve();
//////
//////	return 0;
//////}
//
//
//#include<iostream>
//#include<vector>
//#include<set>
//using namespace std;
//
//void solve() {
//	int n, k;
//	cin >> n >> k;
//
//	if (k % 3 == 0) {
//		int cur = n % (k + 1);
//		if (cur == k)
//			cout << "Alice\n";
//		else if (cur % 3 == 0)
//			cout << "Bob\n";
//		else
//			cout << "Alice\n";
//	}
//	else {
//		if (n % 3 == 0)
//			cout << "Bob\n";
//		else
//			cout << "Alice\n";
//	}
//
//	return;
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
