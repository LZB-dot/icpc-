//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <cstdio>
//using namespace std;
//
//const double INF = 1e18;
//
//int main() {
//    double S, C, L, P0;
//    int N;
//    cin >> S >> C >> L >> P0 >> N;
//
//    vector<pair<double, double>> station;
//    station.emplace_back(0.0, P0);
//
//    for (int i = 0; i < N; i++) {
//        double d, p;
//        cin >> d >> p;
//        station.emplace_back(d, p);
//    }
//    station.emplace_back(S, 0.0);
//
//    sort(station.begin(), station.end());
//
//    int total = station.size();
//    double mx = C * L;
//
//    for (int i = 1; i < total; i++) {
//        if (station[i].first - station[i - 1].first > mx) {
//            cout << "No Solution" << endl;
//            return 0;
//        }
//    }
//
//    int i = 0;
//    double ans = 0.0;
//    double remain = 0.0; 
//
//    while (i < total - 1) {
//        int best = -1;
//        for (int j = i + 1; j < total; ++j) {
//            double dix = station[j].first - station[i].first;
//            if (dix > mx) 
//                break;
//
//            if (station[j].second < station[i].second) {
//                best = j;
//                break;
//            }
//        }
//
//        if (best != -1) {
//            double need = station[best].first - station[i].first;
//            ans += max(0.0, (need - remain) / L * station[i].second);
//            remain = 0;
//            i = best;
//        }
//        else {
//            int far = i;
//            for (int j = i + 1; j < total; ++j) {
//                double dis = station[j].first - station[i].first;
//                if (dis > mx) 
//                    break;
//                far = j;
//            }
//            ans += C * station[i].second;
//            remain = mx - (station[far].first - station[i].first);
//            i = far;
//        }
//    }
//
//    printf("%.2lf\n", ans);
//    return 0;
//}