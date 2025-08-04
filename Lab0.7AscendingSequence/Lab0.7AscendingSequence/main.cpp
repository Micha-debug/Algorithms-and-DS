//
//  main.cpp
//  Lab0.7AscendingSequence
//
//  Created by Michael Malinovsky on 9.10.24.
//

#include <iostream>
#include <vector>
#include <fstream>
#include <cstring>
#include <sstream>
#include <algorithm>
using namespace std;
int main(int argc, const char * argv[]) {
    int n, temp;
    string s;
    ifstream in("input.txt");
    ofstream out("output.txt");
    in >> n;
    vector<int> a;
    vector<int> last;
    in.ignore();
    getline(in, s);
    istringstream ss(s);
    while (ss >> temp) {
        a.push_back(temp);
    }
    last.push_back(a[0]);
    for(int i = 1; i < n; i++){
        auto upper = upper_bound(last.begin(), last.end(), a[i]);
        if (upper == last.end()){
            if (last.back() < a[i]){
                last.push_back(a[i]);
            }
        }
        else if(upper == last.begin()){
            last[0] = a[i];
        }
        else if(*(upper-1) < a[i]){
            *upper = a[i];
        }
    }
    out << last.size();
    return 0;
}
