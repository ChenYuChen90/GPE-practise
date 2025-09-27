#include <bits/stdc++.h>
using namespace std;

int main(){
    long long N, L, U, ans;
    long long l, u;
    while(scanf("%lld %lld %lld", &N, &L, &U) == 3){
        ans = 0;
        long long i;
        for(i = 31; i >= 0; i--){
            if(N & (1LL<<i)){
                l = ans + (1LL << i);
                if(l <= L)
                    ans += (1LL << i);
            } else {
                u = ans + (1LL << i);
                if(u <= U)
                    ans += (1LL << i);
            }
        }
        printf("%lld\n", ans);
    }
    return 0;
}