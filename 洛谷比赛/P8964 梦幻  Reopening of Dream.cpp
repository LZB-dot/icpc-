//#include <iostream>
//#include <vector>
//#include <string>
//using namespace std;
//
//int main()
//{
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T, n, m;
//    cin >> T;
//    cin >> n >> m;
//
//    vector<string> title(m);
//    for (int i = 0; i < m; i++)
//        cin >> title[i];
//
//    string blank;
//    getline(cin, blank);
//
//    while (n--)
//    {
//        getline(cin, blank);
//
//        bool ancestor = false;
//        bool normal = true;
//
//        for (int i = 0; i < m; i++)
//        {
//            string in, out;
//            getline(cin, in);
//            getline(cin, out);
//
//            string std_in = "freopen(\"" + title[i] + ".in\",\"r\",stdin);";
//            string std_out = "freopen(\"" + title[i] + ".out\",\"w\",stdout);";
//
//            if (in.size() >= 10 && in.substr(0, 10) == "//freopen(" &&
//                in.size() >= 2 && in.substr(in.size() - 2) == ");")
//                ancestor = true;
//
//            if (out.size() >= 10 && out.substr(0, 10) == "//freopen(" &&
//                out.size() >= 2 && out.substr(out.size() - 2) == ");")
//                ancestor = true;
//
//            // ≈–∂œ∆’Õ®»À
//            if (in != std_in || out != std_out)
//                normal = false;
//        }
//
//        if (ancestor)
//            cout << "Wrong file operation takes you to your ancestors along with your 3 years' efforts on OI.\n";
//        else if (normal)
//            cout << "PION2202 RP++.\n";
//        else
//            cout << "Good luck and have fun.\n";
//    }
//
//    return 0;
//}