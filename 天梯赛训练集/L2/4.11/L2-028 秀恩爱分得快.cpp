//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <string>
//#include <cstring>
//using namespace std;
//
//const int MAXN = 1005;
//double val[MAXN][MAXN];
//bool sex[MAXN];
//int idlist[MAXN];
//
//int main() {
//    memset(val, 0, sizeof(val));
//    ios::sync_with_stdio(false);
//    cin.tie(0);
//
//    int n, m;
//    cin >> n >> m;
//
//    while (m--) {
//        int k;
//        cin >> k;
//        double add = 1.0 / k;
//
//        for (int i = 0; i < k; ++i) {
//            string s;
//            cin >> s;
//            if (s[0] == '-') {
//                idlist[i] = stoi(s.substr(1));
//                sex[idlist[i]] = false;
//            }
//            else {
//                idlist[i] = stoi(s);
//                sex[idlist[i]] = true;
//            }
//        }
//
//        for (int i = 0; i < k; ++i) {
//            int a = idlist[i];
//            for (int j = i + 1; j < k; ++j) {
//                int b = idlist[j];
//                if (sex[a] != sex[b]) {
//                    val[a][b] += add;
//                    val[b][a] += add;
//                }
//            }
//        }
//    }
//
//    string sA, sB;
//    cin >> sA >> sB;
//    int a, b;
//
//    if (sA[0] == '-')
//        a = stoi(sA.substr(1));
//    else
//        a = stoi(sA);
//    if (sB[0] == '-')
//        b = stoi(sB.substr(1));
//    else
//        b = stoi(sB);
//
//    vector<int> resA;
//    double maxA = -1;
//    for (int i = 0; i < n; ++i) {
//        if (sex[i] == sex[a])
//            continue;
//        if (val[a][i] > maxA) {
//            maxA = val[a][i];
//            resA.clear();
//            resA.push_back(i);
//        }
//        else if (val[a][i] == maxA) {
//            resA.push_back(i);
//        }
//    }
//
//    vector<int> resB;
//    double maxB = -1;
//    for (int i = 0; i < n; ++i) {
//        if (sex[i] == sex[b])
//            continue;
//        if (val[b][i] > maxB) {
//            maxB = val[b][i];
//            resB.clear();
//            resB.push_back(i);
//        }
//        else if (val[b][i] == maxB) {
//            resB.push_back(i);
//        }
//    }
//
//    sort(resA.begin(), resA.end());
//    sort(resB.begin(), resB.end());
//
//    bool okA = false, okB = false;
//    for (int x : resA)
//        if (x == b)
//            okA = 1;
//    for (int x : resB)
//        if (x == a)
//            okB = 1;
//
//    if (okA && okB || (resA.empty() && resB.empty())) {
//        cout << sA << " " << sB << "\n";
//        return 0;
//    }
//
//    for (int x : resA) {
//        cout << sA << " ";
//        if (!sex[x])
//            cout << "-";
//        cout << x << "\n";
//    }
//    for (int x : resB) {
//        cout << sB << " ";
//        if (!sex[x])
//            cout << "-";
//        cout << x << "\n";
//    }
//
//    return 0;
//}