#include <bits/stdc++.h>
using namespace std;

map<int, vector<string>> quirksome;

void preprocess(){
    for(int n:{2, 4, 6, 8}){
        int maxN = pow(10, n);
        int div = pow(10, n/2);

        for(int i=0; i<maxN; ++i){
            int sum = i/div + i%div;
            if(sum*sum == i){
                stringstream ss;
                ss << setw(n) << setfill('0') << i;
                quirksome[n].push_back(ss.str());
            }
        }
    }
}

int main(){
    preprocess();
    int n;
    while(cin >> n){
        for(auto s:quirksome[n]){
            cout << s << endl;
        }
    }
    return 0;
}