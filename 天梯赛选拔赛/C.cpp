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
//	double b1 = 1, b2 = 1;
//	double cnt = 0;
//	int n = s.size();
//
//	if ('-' == s[0])
//		b1 += 0.5;
//
//
//	if ((s[n - 1] - '0') % 2 == 0)
//		b2 += 1;
//
//	double sum = 0;
//
//	for (int i = 0; i < n; ++i) {
//		if (s[i] >= '0' && s[i] <= '9')
//			sum++;
//		if (s[i] == '2')
//			cnt++;
//	}
//
//
//	double ans = 0.0;
//
//	ans = cnt / sum * b1 * b2 * 100.0;
//	printf("%.2lf%\n", ans);
//
//	return 0;
//}
//
