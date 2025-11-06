#include <iostream>
#include <string>
#include <unordered_set>
#include <vector>
#include <algorithm>

using namespace std;

int minStringFactor(const string &X, const string &Y, int S, int R) {
    int n = X.length();

    unordered_set<string> y_subs, ry_subs;
    string revY = Y;
    reverse(revY.begin(), revY.end());

    // Build all substrings of Y
    for (int i = 0; i < Y.length(); ++i) {
        string temp = "";
        for (int j = i; j < Y.length(); ++j) {
            temp += Y[j];
            y_subs.insert(temp);
        }
    }

    // Build all substrings of reversed Y
    for (int i = 0; i < revY.length(); ++i) {
        string temp = "";
        for (int j = i; j < revY.length(); ++j) {
            temp += revY[j];
            ry_subs.insert(temp);
        }
    }

    vector<pair<int, int>> dp(n + 1, make_pair(1e9, 1e9));
    dp[0] = make_pair(0, 0);

    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j < i; ++j) {
            string sub = X.substr(j, i - j);
            if (y_subs.find(sub) != y_subs.end()) {
                int parts = dp[j].first + 1;
                int cost = dp[j].second + S;
                if (make_pair(parts, cost) < dp[i]) {
                    dp[i] = make_pair(parts, cost);
                }
            }
            if (ry_subs.find(sub) != ry_subs.end()) {
                int parts = dp[j].first + 1;
                int cost = dp[j].second + R;
                if (make_pair(parts, cost) < dp[i]) {
                    dp[i] = make_pair(parts, cost);
                }
            }
        }
    }

    if (dp[n].first == 1e9)
        return -1;
    else
        return dp[n].second;
}

int main() {
    string X, Y;
    int S, R;
    getline(cin, X);
    getline(cin, Y);
    cin >> S >> R;

    int result = minStringFactor(X, Y, S, R);
    if (result == -1)
        cout << "Impossible" << endl;
    else
        cout << result << endl;

    return 0;
}

