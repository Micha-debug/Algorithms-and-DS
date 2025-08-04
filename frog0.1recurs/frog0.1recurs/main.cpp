//
//  main.cpp
//  prAlgos0.1
//
//  Created by Michael Malinovsky on 3.09.24.
//

#include <cmath>
#include <vector>
#include <iostream>
#include <cstring>
using namespace std;
int main(){
    vector<int> mosq;
    vector<int> mosq2;
    vector<int> pos1;
    vector<int> pos2;
    char* curr;
    string q;
    int a, n;
    //cout << "Enter number of elements" << endl;
    cin >> n;
    char* s = (char*)(malloc(2*n));
    //cout << "Enter string" << endl;
    //fgets(s, 2, stdin);
    cin.ignore();
    getline(cin, q);
    s = &q[0];
    curr = strtok(s, " ");
    while(curr){
        a = atoi(curr);
        mosq.push_back(a);
        curr = strtok(NULL, " ");
    }
    switch (n)
    {
    case 1:
        a = int(mosq.front());
        cout << a << endl;
        cout << 1;
        break;
    case 2:
        cout << -1;
        break;
    case 3:
        a = int(mosq.front()) + int(mosq.back());
        cout << a << endl;
        cout << 1 << " " << 3;
        break;
    case 4:
        a = int(mosq.front()) + int(mosq.back());
        cout << a << endl;
        cout << 1 << " " << 4;
        break;
    case 5:
        a = int(mosq.front()) + int(mosq.back()) + int(mosq[2]);
        cout << a << endl;
        cout << 1 << " " << 3 << " " << 5;
        break;
    default:
        a = int(mosq.front()) + int(mosq.back());
        mosq.pop_back();
        mosq.pop_back();
        mosq.erase(mosq.begin());
        mosq.erase(mosq.begin());
        int i, sum1, sum2;
        sum1 = mosq[0];
        sum2 = mosq[1];
        mosq2.push_back(mosq[0]);
        mosq2.push_back(mosq[1]);
        pos1.push_back(1);
        pos2.push_back(1);
        pos1.push_back(3);
        pos2.push_back(4);
        int j = 0;
        for(i = 2; i < mosq.size(); i++){
            if(i == 2){
                mosq2.push_back(mosq[0] + mosq[i]);
                pos1.push_back(5);
            }
            else if (mosq2[i-2] > mosq2[i-3]){
                mosq2.push_back(mosq2[i-2] + mosq[i]);
                if (j%2 == 1){
                    pos2.push_back(i+3);
                    //sum2 += mosq[i];
                }
                else{
                    pos1.push_back(i);
                    //sum1 += mosq[i];
                }
            }
            else{
                mosq2.push_back(mosq2[i-3] + mosq[i]);
                if (j%2 == 1){
                    pos2 = pos1;
                    pos2.pop_back();
                    pos2.push_back(i+3);
                    //sum1 += mosq[i];
                }
                else{
                    pos1 = pos2;
                    pos1.pop_back();
                    pos1.push_back(i+3);
                    //sum2 += mosq[i];
                }
            }
            j++;
        }
        pos1.push_back(n);
        pos2.push_back(n);
        if (i == 2){
            if (sum1 > sum2){
                a += sum1;
                cout << a << endl;
                for (auto& j: pos1){
                    cout << j << " ";
                }
            }
            else {
                a += sum2;
                cout << a << endl;
                for (auto& j: pos2){
                    cout << j << " ";
                }
            }
        }
        else{
            a += max(mosq2[i], mosq2[i-1]);
            cout << a << endl;
            
            if ((mosq2[i-1] <= mosq2[i] && j%2 == 0) || (mosq2[i-1] > mosq2[i] && j%2 == 1) ){
                for (auto& j: pos1){
                    cout << j << " ";
                }
            }
            else{
                for (auto& j: pos2){
                    cout << j << " ";
                }
            }
            break;
        }
        
    }
}
    

