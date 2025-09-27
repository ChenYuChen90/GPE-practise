#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector<int> coins = {5, 10, 20, 50, 100, 200, 500, 1000, 2000, 5000, 10000};
    const int MAX = 30000;
    vector<long long> dp(MAX + 1, 0);
    dp[0] = 1;

    for(auto coin:coins){
        for(int i = coin; i<= MAX; ++i){
            dp[i] += dp[i - coin];
        }
    }

    double amount;
    while(cin >> amount && amount != 0.0){
        int index = (int)(amount * 100 + 0.5);
        printf("%6.2f%17lld\n", amount, dp[index]);
    }

    return 0;
}
