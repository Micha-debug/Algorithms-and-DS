//
//  main.cpp
//  lab0.4MatrixMultiply
//
//  Created by Michael Malinovsky on 7.10.24.
//

//#include <iostream>
//#include <sstream>
//#include <vector>
//#include <fstream>
//#include <algorithm>
//using namespace std;
//
//int main(int argc, const char * argv[]) {
//    ifstream in("input.txt");
//    ofstream out("output.txt");
//    string s;
//    vector <int> vec;
//    int n, a, j = 0, sum = 0, b;
//    in >> n;
//    getline(in, s);
//    getline(in, s);
//    istringstream ss(s);
//    while (ss >> a){
//        vec.push_back(a);
//    }
//    // for (int i = 0; i < n; i++){
//    //     getline(in, s);
//    //     ss.str(s);
//    //     while (ss >> a){
//    //         if (j == 1){
//    //             vec.push_back(a);
//    //             j--;
//    //         }
//    //         j++;
//    //     }
//    // }
//    for (int i = 0; i < n - 1; i++){
//        in >> a;
//        in >> b;
//        getline(in, s);
//        vec.push_back(b);
//    }
//    sort(vec.begin(), vec.end());
//    for (int i = 1; i < n; i++){
//        sum += vec[0] * vec[i] * vec[i+1];
//    }
//    out << sum;
//    in.close();
//    out.close();
//    return 0;
//}
#include <iostream>
#include <fstream>
#include <vector>
#include <climits>

using namespace std;

int main() {
    ifstream in("input.txt");
    ofstream out("output.txt");

    int s;
    in >> s;

    
    vector<int> rows(s + 1);
    vector<int> cols(s);

    for (int i = 0; i < s; i++) {
        in >> rows[i] >> cols[i];
    }
    rows[s] = cols[s-1];

    vector<vector<long long> > dp(s, vector<long long>(s, 0));

    for (int l = 2; l <= s; l++) {
        for (int i = 0; i < s - l + 1; i++) {
            int j = i + l - 1;
            dp[i][j] = LLONG_MAX;

            for (int k = i; k < j; k++) {
                long long q = dp[i][k] + dp[k+1][j] + rows[i] * cols[k] * cols[j];
                dp[i][j] = min(dp[i][j], q);
            }
        }
    }

    out << dp[0][s-1] << endl;

    in.close();
    out.close();

    return 0;
}
