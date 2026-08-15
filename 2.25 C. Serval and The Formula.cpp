//#include<iostream>
//#include<algorithm> 
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//    while (T--) {
//        int x, y;
//        cin >> x >> y;
//        if (x == y) {
//            cout << -1 << '\n';
//        }
//        else {
//            //实际就是（x+k）&（y+k）==0
//            //即没有相同位的1
//            //此时用一个极大的数减去较大的数，分割两边
//            cout << (1 << 30) - max(x, y) << '\n';
//        }
//    }
//    return 0;
//}