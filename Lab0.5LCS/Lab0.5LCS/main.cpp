//
//  main.cpp
//  Lab0.5LCS
//
//  Created by Michael Malinovsky on 9.10.24.
//

#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> A(n), B(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> B[i];
    }

    vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (A[i - 1] == B[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
            } else {
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
    }

    int lcs_length = dp[n][n];
    cout << lcs_length << endl;

    vector<int> indices_A, indices_B;
    int i = n, j = n;

    while (i > 0 && j > 0) {
        if (A[i - 1] == B[j - 1]) {
            indices_A.push_back(i - 1);
            indices_B.push_back(j - 1);
            i--;
            j--;
        } else if (dp[i - 1][j] >= dp[i][j - 1]) {
            i--;
        } else {
            j--;
        }
    }

    reverse(indices_A.begin(), indices_A.end());
    reverse(indices_B.begin(), indices_B.end());

    for (int idx : indices_A) {
        cout << idx << " ";
    }
    cout << endl;

    for (int idx : indices_B) {
        cout << idx << " ";
    }
    cout << endl;

    return 0;
}

