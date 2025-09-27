#include <bits/stdc++.h>
using namespace std;
int main(){
    int n, m;
    while(cin >> n >> m){
        vector<int> moves(m);
        for(int i=0; i<m; ++i){
            cin >> moves[i];
        }
        vector<bool> dp(n+1, false);
        dp[0] = false;
        for(int i = 1; i <= n; ++i){
            for(auto move:moves){
                if(i >= move && !dp[i - move]){
                    dp[i] = true;
                    break;
                }
            }
        }

        if(dp[n])
            cout << "Stan wins" << endl;
        else
            cout << "Ollie wins" << endl;
    }
    return 0;
}