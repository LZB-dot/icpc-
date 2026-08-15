//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//inline ll read() {
//	char c;
//	ll num = 0;
//
//	while ((c = getchar()) == ' ' || c == '\r' || c == '\n');
//
//	bool flag = 0;
//	if (c == '-')
//		flag = 1;
//	else
//		num = c - '0';
//
//	while (isdigit(c = getchar()))
//		num = num * 10 + c - '0';
//
//	return flag ? -num : num;
//}
//
//
//int main() {
//	ll n = read(), m = read();
//
//	ll x = (4 * m + 4) / 5;
//	cout << n * x << "\n";
//
//	return 0;
//}