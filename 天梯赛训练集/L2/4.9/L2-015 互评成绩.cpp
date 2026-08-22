
//
//
//
//#include<iostream>
//#include<vector>
//#include<string>
//#include<cstdio>
//#include<algorithm>
//#include<cmath>
//#include<unordered_map>
//#include<unordered_set>
//#include<queue>
//#include<cstring>
//
//using namespace std;
//
//const int MAXN = 510;
//typedef long long ll;
//int n, m, k;
//vector<double>a;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> k >> m;
//    a.resize(n);
//    int x;
//
//    for (int i =0; i < n; ++i) {
//        int mi = 110, mx = -1;
//        int sum = 0;
//        for (int j = 0; j < k; ++j) {
//            cin >> x;
//            sum += x;
//            mi = min(mi, x);
//            mx = max(mx, x);
//        }
//        sum = sum - mi - mx;
//        a[i] = (double)sum / (k - 2);
//    }
//
//    sort(a.begin(), a.end(), greater<double>());
//
//    for (int i = 0; i < m; ++i) {
//        if (i == 0)
//            printf("%.3lf", a[m - i - 1]);
//        else
//            printf(" %.3lf", a[m - i - 1]);
//    }
//    printf("\n");
//    return 0;
//}
//
//
