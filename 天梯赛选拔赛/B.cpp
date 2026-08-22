//
//
//#include<iostream>
//#include<vector>
//#include<cstdio>
//using namespace std;
//
//int main() {
//	string s;
//	cin >> s;
//
//	double bi = 0;
//	int cnt = 0;
//	int n = s.size();
//	bool flag = 1;
//
//	if ('-'==s[0]) {
//		bi += 0.5;
//		flag = 0;
//	}
//
//	if ((s[n - 1] - '0') % 2 == 0)
//		bi += 1;
//
//	int sum = 0;
//
//	for (int i = 0; i < n; ++i) {
//		if (s[i] >= '0' && s[i] <= '9')
//			sum++;
//		if (s[i] == '2')
//			cnt++;
//	}
//
//
//	cnt = 0;
//	double ans = (double)cnt / sum * bi * 2 * 100;
//	printf("%.2lf\n", ans);
//
//	return 0;
//}
//
