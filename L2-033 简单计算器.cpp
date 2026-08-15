//#include<iostream>
//#include<stack>
//#include<vector>
//using namespace std;
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    cin >> n;
//
//    stack<int>nums;
//    for (int i = 0; i < n; ++i) {
//        int x;
//        cin >> x;
//        nums.push(x);
//    }
//
//    stack<char>op;
//    for (int i = 1; i < n; ++i) {
//        char c;
//        cin >> c;
//        op.push(c);
//    }
//
//    bool f = 1;
//    while (!op.empty()) {
//        int a1 = nums.top();
//        nums.pop();
//        int a2 = nums.top();
//        nums.pop();
//
//        char c = op.top();
//        op.pop();
//
//        if (c == '+')
//            nums.push(a2 + a1);
//        else if (c == '-')
//            nums.push(a2 - a1);
//        else if (c == '*')
//            nums.push(a2 * a1);
//        else {
//            if (a1 == 0) {
//                cout << "ERROR: " << a2 << "/0\n";
//                f = 0;
//                break;
//            }
//            nums.push(a2 / a1);
//        }
//    }
//
//    if(f)
//        cout << nums.top() << "\n";
//
//    return 0;
//}