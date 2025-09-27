#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    while(cin >> n){
        vector<int> arr(n);
        for(int i=0; i < n; ++i){
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        int medianLow = arr[(n-1) / 2];
        int medianHigh = arr[n/2];

        int minA = medianLow;
        int count = 0;
        for(auto x: arr){
            if(x >= medianLow && x <= medianHigh)
                ++count;
        }
        int ways = medianHigh - medianLow + 1;
        cout << minA << " " << count << " " << ways << endl;
    }
    return 0;
}