#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <cstring>
using namespace std;

int main(){
    int n;
    cin >> n;
    cin.ignore();
    while(n--){
        string line;
        getline(cin, line);
        stringstream ss(line);
        vector<int> weights;
        int w, total = 0;
        while(ss >> w){
            weights.push_back(w);
            total += w;
        }
        if(total % 2 != 0){
            cout << "NO" << endl;
            continue;
        }
        int target = total / 2;
        bool dp[201] = {0};
        dp[0] = true;

        for(auto weight:weights){
            for(int i = target; i >= weight; --i){
                dp[i] = dp[i-weight] || dp[i];
            }
        }

        cout << (dp[target] ? "YES" : "NO") << endl;
    }

    return 0;
}