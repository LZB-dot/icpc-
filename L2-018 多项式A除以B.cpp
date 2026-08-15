//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <cmath>     
//#include <cstdio>   
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 100005; 
//double A[MAXN], B[MAXN];
//double R[MAXN], Q[MAXN];
//
//void print(double p[]) {
//    vector<pair<int, double>> res;
//    for (int i = MAXN - 1; i >= 0; --i) {
//        if (fabs(p[i]) >= 0.05) {
//            res.push_back({ i, p[i] });
//        }
//    }
//
//    if (res.empty()) {
//        printf("0 0 0.0\n");
//    }
//    else {
//        printf("%d", (int)res.size());
//        for (auto& it : res) {
//            printf(" %d %.1lf", it.first, it.second);
//        }
//        printf("\n");
//    }
//}
//
//int main() {
//
//    int n, e;
//    double c;
//
//    cin >> n;
//    for (int i = 0; i < n; ++i) {
//        cin >> e >> c;
//        A[e] = c;
//    }
//    
//    cin >> e;
//    for (int i = 0; i < n; ++i) {
//        cin >> e >> c;
//        B[e] = c;
//    }
//
//    // 确定 A 和 B 的初始最高次项
//    int mxA = MAXN - 1;
//    while (mxA >= 0 && fabs(A[mxA]) < 1e-8)
//        mxA--;
//    int mxB = MAXN - 1;
//    while (mxB >= 0 && fabs(B[mxB]) < 1e-8)
//        mxB--;
//
//    int curA = mxA;
//    //A 的最高次 >= B 的最高次 且 B 不是零多项式
//    while (curA >= mxB && mxB >= 0) {
//        double k = A[curA] / B[mxB];
//        int et = curA - mxB;
//        Q[et] = k;
//
//        for (int i = 0; i <= mxB; ++i) {
//            // A = A - k * B
//            A[i + et] -= k * B[i];
//        }
//
//        while (curA >= 0 && fabs(A[curA]) < 1e-8) 
//            curA--;
//        
//    }
//
//    for (int i = 0; i <= curA; ++i) 
//        R[i] = A[i];
//    
//
//    print(Q);
//    print(R);
//
//    return 0;
//}