#include <bits/stdc++.h>
using namespace std;

int main(){
    int m, n;
    cin >> m >> n;
    unordered_map<string, int> dicts;
    string word;
    int value;
    for(int i=0; i<m; ++i){
        cin >> word >> value;
        dicts[word] = value; 
    }

    cin.ignore();

    for(int i=0; i<n; ++i){
        string line;
        long long total = 0;
        
        while(cin >> line){
            if(line == ".") break;
            stringstream ss(line);
            while(ss >> word){
                if(dicts.count(word)){
                    total+=dicts[word];
                }
            }
        }

        cout << total << endl;
    }

    return 0;
}