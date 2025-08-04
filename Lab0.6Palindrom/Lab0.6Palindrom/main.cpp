//
//  main.cpp
//  Lab0.6Palindrom
//
//  Created by Michael Malinovsky on 9.10.24.
//

#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    ifstream input("input.txt");
    ofstream output("output.txt");

    string s;
    input >> s;
    int n = s.length();

    vector<vector<int> > dp(n, vector<int>(n, 0));

    for (int i = 0; i < n; i++) {
        dp[i][i] = 1;
    }

    for (int len = 2; len <= n; len++) {
        for (int i = 0; i <= n - len; i++) {
            int j = i + len - 1;
            if (s[i] == s[j]) {
                dp[i][j] = dp[i + 1][j - 1] + 2;
            } else {
                dp[i][j] = max(dp[i + 1][j], dp[i][j - 1]);
            }
        }
    }

    string first_half, second_half;
    int i = 0, j = n - 1;
    while (i <= j) {
        if (s[i] == s[j]) {
            first_half.push_back(s[i]);
            if (i != j) {  
                second_half.push_back(s[j]);
            }
            i++;
            j--;
        } else if (dp[i + 1][j] >= dp[i][j - 1]) {
            i++;
        } else {
            j--;
        }
    }

    reverse(second_half.begin(), second_half.end());

    string palindrome = first_half + second_half;

    output << palindrome.size() << endl;
    output << palindrome << endl;

    return 0;
}
