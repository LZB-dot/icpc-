//#include<iostream>
//#include<unordered_set>
//#include<queue>
//#include<cstring>
//using namespace std;
//
//const int MAXN = 1e5 + 10;
//int father[MAXN], mother[MAXN];
//bool male[MAXN];
//int n;
//
//bool check(int a, int b) {
//    unordered_set<int> sa;
//
//    queue<pair<int, int>> q;
//    q.push({ a, 1 });
//
//    while (!q.empty()) {
//        auto t = q.front();
//        q.pop();
//        int son = t.first;
//        int cnt = t.second;
//
//        if (cnt > 5) 
//            continue;
//
//        if (cnt > 1) 
//            sa.insert(son);
//        
//
//        if (father[son] != -1)
//            q.push({ father[son], cnt + 1 });
//        if (mother[son] != -1)
//            q.push({ mother[son], cnt + 1 });
//    }
//
//    queue<pair<int, int>> p;
//    p.push({ b, 1 });
//    while (!p.empty()) {
//        auto t = p.front();
//        p.pop();
//        int son = t.first;
//        int cnt = t.second;
//
//        if (cnt > 5) continue;
//
//        if (sa.count(son))
//            return false;
//
//        if (father[son] != -1)
//            p.push({ father[son], cnt + 1 });
//        if (mother[son] != -1)
//            p.push({ mother[son], cnt + 1 });
//    }
//
//    return true;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    memset(father, -1, sizeof(father));
//    memset(mother, -1, sizeof(mother));
//    memset(male, false, sizeof(male));
//
//    cin >> n;
//    char c;
//    int id;
//    for (int i = 0; i < n; ++i) {
//        cin >> id;
//        cin >> c;
//        if (c == 'M')
//            male[id] = 1;
//        else
//            male[id] = 0;
//        cin >> father[id] >> mother[id];
//        if (father[id] != -1)
//            male[father[id]] = 1;
//        if (mother[id] != -1)
//            male[mother[id]] = 0;
//    }
//
//    int k;
//    cin >> k;
//    while (k--) {
//        int a, b;
//        cin >> a >> b;
//        if (male[a] == male[b])
//            cout << "Never Mind\n";
//        else {
//            if (check(a, b))
//                cout << "Yes\n";
//            else
//                cout << "No\n";
//        }
//    }
//
//    return 0;
//}