//
//  main.cpp
//  Lab0.2Edinichki
//
//  Created by Michael Malinovsky on 8.10.24.
//

#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
vector<vector<long long>> a;
const int MOD = 1000000007;
long long int recurs(int n, int k){
    if (k == n || k == 0){
        a[n][k] = 1;
    }
    if (a[n][k] == 0){
        a[n][k] = recurs(n-1, k-1)%MOD + recurs(n-1, k)%MOD;
    }
    return a[n][k];
}
int main() {
    int n, k;
    cin >> n >> k;
    
    a.resize(n+1, vector <long long>(k+1));
//    for (int i = 0; i <= n; i++) {
//        a[i][0] = 1;
//        if (i <= k) {
//            a[i][i] = 1;
//        }
//    }
//
//    for (int i = 1; i <= n; i++) {
//        for (int j = 1; j <= min(i, k); j++) {
//            a[i][j] = (a[i-1][j-1] + a[i-1][j]) % MOD;
//        }
//    }
    
    cout << recurs(n, k) << endl;
    return 0;
}

