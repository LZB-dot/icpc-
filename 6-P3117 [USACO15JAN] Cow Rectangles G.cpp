//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//typedef long long ll;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//    //原始坐标
//    vector<int> x(n), oy(n);
//    vector<char> type(n);
//
//    for (int i = 0; i < n; ++i)
//        cin >> x[i] >> oy[i] >> type[i];
//
//    //按 x 从小到大遍历牛，却不改动原来的数组
//    vector<int> p(n);
//    for (int i = 0; i < n; ++i) 
//        p[i] = i;
//
//    sort(p.begin(), p.end(), [&](int a, int b) {
//        if (x[a] != x[b])
//            return x[a] < x[b];
//        return oy[a] < oy[b];
//        });
//
//    //对y离散化
//    vector<int> y = oy;
//    sort(y.begin(), y.end());
//    y.erase(unique(y.begin(), y.end()), y.end());
//    int m = y.size();
//
//    int sumH = 0;
//    ll area = -1;
//
//    //枚举上下边界变成一维问题
//    for (int i = 0; i < m; ++i) {
//        for (int j = i; j < m; ++j) {
//            int h = y[j] - y[i];
//
//            int cnt = 0;
//            int L = -1;
//
//            for (int k = 0; k < n; ) {
//                int px = x[p[k]];
//                int val = 0;
//                bool G = false;
//
//                int nxt = k;
//                while (nxt < n && x[p[nxt]] == px) {
//                    int curY = oy[p[nxt]];
//                    if (curY >= y[i] && curY <= y[j]) {
//                        if (type[p[nxt]] == 'G')
//                            G = true;
//                        else 
//                            val++;
//                    }
//                    nxt++;
//                }
//                k = nxt;
//
//                if (G) {
//                    cnt = 0;
//                    L = -1;
//                }
//                else if (val > 0) {
//                    if (cnt == 0)
//                        L = px;
//                    cnt += val;
//                    int R = px;
//                    ll curArea = 1LL * h * (R - L);
//
//                    if (cnt > sumH) {
//                        sumH = cnt;
//                        area = curArea;
//                    }
//                    else if (cnt == sumH) {
//                        if (curArea < area)
//                            area = curArea;
//                    }
//                }
//            }
//        }
//    }
//
//    cout << sumH << "\n";
//    cout << area << "\n";
//
//    return 0;
//}