#include <bits/stdc++.h>
using namespace std;

const int MAX_L = 26;
const int MAX_S = 351;

int main(){
    vector<vector<vector<int>>> dp(MAX_L + 1, vector<vector<int>>(MAX_L + 1, vector<int>(MAX_S + 1, 0)));
    dp[0][0][0] = 1;

    for(int i=1; i<=MAX_L; ++i){
        for(int j=0; j<=i; ++j){
            for(int k=0; k<=MAX_S; ++k){
                dp[i][j][k] = dp[i-1][j][k];
                if(j > 0 && k >= i){
                    dp[i][j][k] += dp[i-1][j-1][k-i];
                }
            }
        }
    }

    int L, S;
    int case_num = 0;
    while(cin >> L >> S, L || S){
        cout << "Case " << ++case_num << ": ";
        if (L > MAX_L || S > MAX_S)
            cout << 0 << "\n";
        else
            cout << dp[MAX_L][L][S] << "\n";
    }
    return 0;
}