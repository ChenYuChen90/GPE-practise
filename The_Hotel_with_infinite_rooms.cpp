#include <bits/stdc++.h>
using namespace std;
int main(){
    long long S, D;
    while(cin >> S >> D){
        long long current_day = 1;
        long long group_szie = S;

        while(true){
            if(D < current_day + group_szie){
                cout << group_szie << endl;
                break;
            }
            current_day += group_szie;
            group_szie += 1;
        }
    }

    return 0;
}