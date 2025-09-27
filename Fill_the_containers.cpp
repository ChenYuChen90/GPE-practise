#include <bits/stdc++.h>
using namespace std;

bool canDivide(const vector<int> caps, int m, long long maxCap){
    int cur = 1;
    long long curCap = 0;
    for(auto milk: caps){
        if(milk > maxCap) return false;
        if(curCap + milk <= maxCap){
            curCap += milk;
        } else {
            cur++;
            curCap = milk;
        }
    }

    return cur <= m;
}

int main(){
    int n, m;
    while(cin >> n >> m){
        vector<int> caps(n);
        for(int i=0; i<n; ++i){
            cin >> caps[i];
        }

        long long high = 0;
        long long low = *max_element(caps.begin(), caps.end());
        for(auto c:caps) high += c;

        while (low < high){
            long long mid = (low + high) / 2;
            if(canDivide(caps, m, mid)){
                high = mid;
            } else {
                low = mid + 1;
            }
        }
        cout << low << endl;
    }
    return 0;
}