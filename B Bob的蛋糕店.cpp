//#include<iostream>
//#include<vector>
//using namespace std;
//
//int n, k;
//long long total, sum; 
//vector<int> m;
//bool ans = false; 
//
//
//bool dfs(int i, int start) {
//    if (ans) 
//        return true; 
//
//    if (i == k) { 
//        long long t = 0, s = 0;
//        for (int j = 1; j <= n; ++j) {
//            if (m[j] == 0) 
//                continue;
//            t += m[j];
//            s += m[j] * j;
//        }
//        if (s * total == t * sum) {
//            ans = true;
//            return true;
//        }
//        return false;
//    }
//
//    for (int j = start; j <= n; ++j) {
//        if (m[j] == 0) 
//            continue;
//        int tmp = m[j];
//        m[j] = 0; 
//        if (dfs(i + 1, j + 1)) 
//            return true;
//        m[j] = tmp; 
//    }
//    return false;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> n >> k;
//    m.resize(n + 1);
//    total = 0;
//    sum = 0;
//    for (int i = 1; i <= n; ++i) {
//        cin >> m[i];
//        total += m[i];        
//        sum += m[i] * i;
//    }
//
//    if (dfs(0, 1)) {
//        cout << "Yes" << endl; 
//    }
//    else {
//        cout << "No" << endl;
//    }
//    return 0;
//}