#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> computePrefix(string pattern){
    int n = pattern.size();
    vector<int> pi(n, 0);

    for(int i = 1; i <n;++i){
        int j = pi[i-1];
        while(j>0 && pattern[i] != pattern[j])
            j = pi[j - 1];
        if(pattern[i] == pattern[j]) ++j;
        pi[i] = j;
    }

    return pi;
}

int main(){
    string s;
    while(cin >> s){
        string revS = s;
        reverse(revS.begin(), revS.end());

        string combine = revS + "#" + s;
        vector<int> pi = computePrefix(combine);

        int overlap = pi.back();

        string add = revS.substr(overlap);
        cout << s + add << endl;
    }

    return 0;
}