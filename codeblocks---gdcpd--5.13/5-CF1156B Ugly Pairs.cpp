#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin >> s;

    map<char, int> mp;
    for (char c : s) mp[c]++;

    vector<char> cur;
    for (auto it : mp)
        cur.push_back(it.first);

    int n = cur.size();


    if (n == 1) {
        for (int j = 0; j < mp[cur[0]]; ++j)
            cout << cur[0];
        cout << "\n";
        return;
    }

    if (n == 2) {
        if (cur[0] + 1 == cur[1])
            cout << "No answer\n";
        else {
            for (int j = 0; j < mp[cur[1]]; ++j)
                cout << cur[1];
            for (int j = 0; j < mp[cur[0]]; ++j)
                cout << cur[0];
            cout << "\n";
        }
        return;
    }

    if (n == 3) {

        if (abs(cur[0] - cur[2]) != 1 && abs(cur[2] - cur[1]) != 1) {
            for (int j = 0; j < mp[cur[0]]; ++j)
                cout << cur[0];
            for (int j = 0; j < mp[cur[2]]; ++j)
                cout << cur[2];
            for (int j = 0; j < mp[cur[1]]; ++j)
                cout << cur[1];
            cout << "\n";
        }
        else if (abs(cur[1] - cur[0]) != 1 && abs(cur[0] - cur[2]) != 1) {
            for (int j = 0; j < mp[cur[1]]; ++j)
                cout << cur[1];
            for (int j = 0; j < mp[cur[0]]; ++j)
                cout << cur[0];
            for (int j = 0; j < mp[cur[2]]; ++j)
                cout << cur[2];
            cout << "\n";
        }
        else {
            cout << "No answer\n";
        }
        return;
    }

    for (int i = 1; i < n; i += 2) {
        for (int j = 0; j < mp[cur[i]]; ++j)
            cout << cur[i];
    }
    for (int i = 0; i < n; i += 2) {
        for (int j = 0; j < mp[cur[i]]; ++j)
            cout << cur[i];
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--)
        solve();

    return 0;
}
