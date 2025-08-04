//
//  main.cpp
//  prAlgos0.0
//
//  Created by Michael Malinovsky on 2.09.24.
//

#include <iostream>
#include <map>
#include <fstream>
#include <cstdio>
using namespace std;
int main(int argc, const char * argv[]) {
    map <long, int> mp;
    int i = 1;
    long a;
    long long int sum = 0;
    ifstream inputFile("input.txt");
    ofstream outputFile("output.txt");
    while (!inputFile.eof()){
        inputFile >> a;
        mp.insert(pair <long, int> (a, i));
        i++;
    }
    for (auto& j: mp){
        sum += j.first;
    }
    outputFile << sum;
    inputFile.close();
    outputFile.close();
    return 0;
}
