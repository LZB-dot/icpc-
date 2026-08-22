//#include <bits/stdc++.h>
//using namespace std;
//#define ll long long
//#define int long long
//#define ull unsigned long long
//#define ld long double
//#define vi vector<int>
//#define vvi vector<vector<int>>
//#define mii map<int, int>
//#define pii pair<int, int>
//typedef __int128 i128;
//
//const int N = 1e5 + 5;
//
//void solve()
//{
//    int x, a, b;
//    cin >> x >> a >> b;
//    int l = 1, r = 1e9;
//
//    auto check = [&](int mid)
//        {
//            i128 sum = 0;
//            if (a >= b)
//            {
//                sum = ((i128)a + ((i128)a + ((i128)a - 1) * ((i128)mid - 1))) * (i128)mid / 2;
//                if (sum >= 1e9)
//                    return true;
//            }
//            else
//            {
//                int bei = b / a;
//                if (mid <= bei)
//                {
//                    sum = b * mid;
//                }
//                else
//                {
//                    int ta = mid - bei, tb = bei;
//                    i128 c = a + (a - 1) * (ta - 1) - 1;
//                    sum = (a + (a + (a - 1) * (ta - 1))) * ta / 2;
//
//                    if (c >= tb)
//                    {
//                        sum += tb * b + (c + (c - tb + 1)) * tb / 2;
//
//                    }
//                    else
//                    {
//                        sum += tb * b + (c + 1) * c / 2;
//
//                    }
//                    sum = max(sum, (i128)b * mid);
//                }
//            }
//            return sum >= x;
//        };
//
//    i128 ans = 1e9;
//    while (l <= r)
//    {
//        i128 mid = (l + r) >> 1;
//        if (check(mid))
//        {
//            ans = min(ans, mid);
//            r = mid - 1;
//        }
//        else
//        {
//            l = mid + 1;
//        }
//    }
//    cout << (int)ans << '\n';
//}
//
//signed main()
//{
//    ios::sync_with_stdio(false);
//    cin.tie(0);
//    cout.tie(0);
//    solve();
//    return 0;
//}