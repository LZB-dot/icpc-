//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//typedef long long ll;
//
//inline int read() {
//	int num = 0;
//	char c;
//
//	while ((c = getchar()) == ' ' || c == '\n' || c == '\r');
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
//	return (flag ? -1 : 1) * num;
//}
//
//void solve() {
//    int n = read();
//    vector<ll> a(n), b(n);
//    for (int i = 0; i < n; ++i)
//        a[i] = read();
//    for (int i = 0; i < n; ++i)
//        b[i] = read();
//
//    ll sum = 0;
//    //d[i]=a[i]-b[i]
//    //s[i]=a[i]+b[i]
//    //c[i]=|d[i]|
//    vector<ll> d(n), s(n), c(n);
//    for (int i = 0; i < n; ++i) {
//        d[i] = a[i] - b[i];
//        s[i] = a[i] + b[i];
//        c[i] = abs(d[i]);
//        sum += c[i];
//    }
//
//    //d 分支
//    //A=d[k]-c[k]
//    //B=-d[k]-c[k]
//    ll A = -1e18, B = -1e18;
//    for (int i = 0; i < n; ++i) {
//        A = max(A, d[i] - c[i]);
//        B = max(B, -d[i] - c[i]);
//    }
//
//    ll p1 = max(A * 2, B * 2);
//
//    //s 分支
//    //C=s[k]-c[k]
//    //D=s[k]+c[k]
//    //E=-s[k]-c[k]
//    //F=-s[k]+c[k]
//    ll C = -1e18, D = 1e18;
//    ll E = -1e18, F = 1e18;
//    for (int i = 0; i < n; ++i) {
//        C = max(C, s[i] - c[i]);
//        D = min(D, s[i] + c[i]);
//        E = max(E, -s[i] - c[i]);
//        F = min(F, -s[i] + c[i]);
//    }
//    ll p2 = max(C - D, E - F);
//   
//    ll x = max(p1, p2);
//    cout << sum + x << "\n";
//}
//
//int main() {
//	int T = read();
//	while (T--)
//		solve();
//
//	return 0;
//}