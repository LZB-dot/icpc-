//#include <iostream>
//#include <vector>
//#include <string>
//#include <unordered_set>
//#include <unordered_map>
//#include <algorithm>
//
//using namespace std;
//
//struct Node {
//    string name, id, times;
//    int valid, order; 
//};
//
//bool checkID(const string& s) {
//    if (s.size() != 18)
//        return false;
//    for (char c : s) 
//        if (!isdigit(c)) 
//            return false;
//    return true;
//}
//
//
//bool cmp(const Node& a, const Node& b) {
//    if (a.times != b.times) 
//        return a.times < b.times;
//    return a.order < b.order;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int D, P;
//    cin >> D >> P;
//
//    unordered_map<string, int> nxt; 
//    unordered_set<string> pick;  
//    vector<pair<string, string>> ans; 
//
//    for (int i = 1; i <= D; ++i) {
//        int T, S;
//        cin >> T >> S;
//
//        vector<Node> cur;
//
//        for (int j = 0; j < T; ++j) {
//            string name, id, time;
//            int valid;
//            cin >> name >> id >> valid >> time;
//            if (checkID(id)) {
//                cur.push_back({ name, id, time, valid, j });
//                if (valid == 1 && !pick.count(id)) {
//                    pick.insert(id);
//                    ans.push_back({ name, id });
//                }
//            }
//        }
//
//        sort(cur.begin(), cur.end(), cmp);
//
//        int k = 0;
//        for (const auto& p : cur) {
//            if (k >= S) 
//                break; 
//            if (nxt[p.id] <= i) {
//                cout << p.name << " " << p.id << "\n";
//                nxt[p.id] = i + P + 1;
//                k++;
//            }
//        }
//    }
//
//    for (const auto& p : ans) 
//        cout << p.first << " " << p.second << "\n";
//    
//
//    return 0;
//}