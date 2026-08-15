//#include<iostream>
//#include<vector>
//#include<unordered_map>
//#include<unordered_set>
//using namespace std;
//
//// 姓名 -> {性别, 父亲名字}
//// 性别 1=男，2=女
//unordered_map<string, pair<int, string>> mp;
//
////两人的公共祖先（如果存在的话）必须比任何一方的曾祖父辈分高
////比如2个人有相同的祖先，这个祖先是一个人的三代，
////另一个人的六代，那么他也算是二人的共同祖先。
//bool check(string s1, string s2) {
//    int i = 1;
//    for (string A = s1; A != ""; A = mp[A].second, i++) {
//        int j = 1;
//        for (string B = s2; B != ""; B = mp[B].second, j++) {
//            if (i >= 5 && j >= 5)
//                break;
//            if (A == B && (i < 5 || j < 5)) 
//                return false;
//        }
//    }
//    return true;
//}
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//    for (int i = 1; i <= n; ++i) {
//        string name, str;
//        cin >> name >> str;
//        int len = str.size();
//        string father;
//
//        if (str.back() == 'm') {
//            mp[name] = { 1, "" }; 
//        }
//        else if (str.back() == 'f') {
//            mp[name] = { 2, "" }; 
//        }
//        else if (len >= 4 && str.substr(len - 4) == "sson") {
//            father = str.substr(0, len - 4);
//            mp[name] = { 1, father }; 
//            if (mp.count(father)==0)
//                mp[father] = { 1,"" };
//        }
//        else if (len >= 7 && str.substr(len - 7) == "sdottir") {
//            father = str.substr(0, len - 7);
//            mp[name] = { 2, father };
//            if (mp.count(father)==0)
//                mp[father] = { 1,"" };
//        }
//    }
//
//    int k;
//    cin >> k;
//    while (k--) {
//        string a, x, b, y;
//        cin >> a >> x >> b >> y;
//
//        if (!mp.count(a) || !mp.count(b)) {
//            cout << "NA\n";
//            continue;
//        }
//
//        int sexA = mp[a].first;
//        int sexB = mp[b].first;
//
//        if (sexA == sexB) {
//            cout << "Whatever\n";
//            continue;
//        }
//
//        if (check(a, b)) 
//            cout << "Yes\n";
//        else 
//            cout << "No\n";
//    }
//
//    return 0;
//}