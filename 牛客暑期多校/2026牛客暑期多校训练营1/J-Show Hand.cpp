//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cstring>
//#include<map>
//
//using namespace std;
//
//bool vis[15][5] = { false };
//
//struct Node {
//    vector<int> score;
//    pair<int, int> card;
//};
//
//void init(vector<pair<int, int> >& p1, vector<pair<int, int> >& p2) {
//
//    memset(vis, false, sizeof(vis));
//
//    for (int i = 1; i <= 8; ++i) {
//        string s;
//        cin >> s;
//
//        int x, y;
//
//        if (s[0] == 'A')
//            x = 14;
//        else if (s[0] == 'T')
//            x = 10;
//        else if (s[0] == 'J')
//            x = 11;
//        else if (s[0] == 'Q')
//            x = 12;
//        else if (s[0] == 'K')
//            x = 13;
//        else
//            x = s[0] - '0';
//
//        if (s[1] == 'C')
//            y = 1;
//        else if (s[1] == 'D')
//            y = 2;
//        else if (s[1] == 'H')
//            y = 3;
//        else
//            y = 4;
//
//        vis[x][y] = 1;
//        if (i <= 4)
//            p1.push_back({ x, y });
//        else
//            p2.push_back({ x, y });
//    }
//}
//
//vector<int> check(vector<pair<int, int> > p) {
//    vector<int> tmp;
//    for (auto& i : p)
//        tmp.push_back(i.first);
//
//    sort(tmp.rbegin(), tmp.rend());
//
//    bool flush = true;
//    for (int i = 1; i < 5; ++i)
//        if (p[i].second != p[0].second)
//            flush = false;
//
//    bool straight = false;
//    if (tmp[0] - tmp[1] == 1 && tmp[1] - tmp[2] == 1
//        && tmp[2] - tmp[3] == 1 && tmp[3] - tmp[4] == 1)
//        straight = true;
//    else if (tmp[0] == 14 && tmp[1] == 5
//        && tmp[2] == 4 && tmp[3] == 3 && tmp[4] == 2)
//        straight = true;
//
//    map<int, int> cnt;
//    for (int x : tmp)
//        cnt[x]++;
//
//    vector<pair<int, int>> freq;
//    for (auto& i : cnt)
//        freq.push_back({ i.second, i.first });
//    sort(freq.rbegin(), freq.rend());
//
//    vector<int> vals;    
//    vector<int> bot;  
//
//    for (auto& i : freq) {
//        vals.push_back(i.first);
//        bot.push_back(i.second);
//    }
//
//    if (straight && tmp[0] == 14 && tmp[1] == 5) 
//        bot = { 5, 4, 3, 2, 1 };
//    
//
//    vector<int> res;
//    if (straight && flush)
//        res.push_back(9);
//    else if (vals[0] == 4)
//        res.push_back(8);
//    else if (vals[0] == 3 && vals[1] == 2)
//        res.push_back(7);
//    else if (flush)
//        res.push_back(6);
//    else if (straight)
//        res.push_back(5);
//    else if (vals[0] == 3)
//        res.push_back(4);
//    else if (vals[0] == 2 && vals[1] == 2)
//        res.push_back(3);
//    else if (vals[0] == 2)
//        res.push_back(2);
//    else
//        res.push_back(1);
//
//    for (int x : bot)
//        res.push_back(x);
//
//    return res;
//}
//
//void solve() {
//    vector<pair<int, int> > p1, p2;
//    init(p1, p2);
//    vector<Node> a, b;
//
//    for (int i = 2; i <= 14; ++i) {
//        for (int j = 1; j <= 4; ++j) {
//            if (!vis[i][j]) {
//                vector<pair<int, int>> t1 = p1, t2 = p2;
//
//                t1.push_back({ i, j });
//                t2.push_back({ i, j });
//
//                a.push_back({ check(t1), {i, j} });
//                b.push_back({ check(t2), {i, j} });
//            }
//        }
//    }
//
//    sort(a.begin(), a.end(), [](const Node& x, const Node& y) {
//        return x.score > y.score;
//        });
//
//    sort(b.begin(), b.end(), [](const Node& x, const Node& y) {
//        return x.score > y.score;
//        });
//
//    bool f1 = false, f2 = true;
//    for (auto& i : b) {
//        vector<int> cura = i.score;
//
//        vector<int> curb = (a[0].card != i.card) ? a[0].score : a[1].score;
//
//        if (cura > curb) {
//            f1 = true;
//            break;
//        }
//        if (cura == curb)
//            f2 = false;
//    }
//
//    if (f1)
//        cout << "GeiWoCaPiXie" << endl;
//    else if (f2)
//        cout << "WoYaoYanPai" << endl;
//    else
//        cout << "PaiMeiYouWenTi" << endl;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//
//    while (T--)
//        solve();
//
//    return 0;
//}