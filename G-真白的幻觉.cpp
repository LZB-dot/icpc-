//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cmath>
//#include<climits> 
//using namespace std;
//
//#define ll long long
//
//int dp[100000000] = { 0 };
//
//int cal(int n) {
//    if (n < 10)
//        return 1;
//
//    if (n < 100000000 && dp[n] != 0)
//        return dp[n];
//
//    int tmp = 1;
//    while (n) {
//        tmp *= (n % 10);
//        n /= 10;
//    }
//    return 1 + cal(tmp);
//}
//
//const ll MAXN = 1e18;
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    //int mx = 0;
//    ////100000000--10
//    //for (ll i = 1000000; i <= 100000000; ++i) {
//    //    if (cal(i) == 10)
//    //        cout << i << "\t";
//    //}
//    //cout << mx << "\n";
//
//    cout << "27777789999999999 277777788888899\n";
//
//    return 0;
//}