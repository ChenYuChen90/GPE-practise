#include <bits/stdc++.h>
using namespace std;

const int MAXN = 1000001;
vector<bool> isPrime(MAXN, true);
int prefixDigitPrime[MAXN];

int digitSum(int x){
    int sum=0;
    while(x){
        sum += x % 10;
        x /= 10;
    }
    return sum;
}

void sieve() {
    isPrime[0] = isPrime[1] = false;
    for(int i = 2; i * i < MAXN; ++i) {
        if(isPrime[i]) {
            for(int j = i * i; j < MAXN; j += i)
                isPrime[j] = false;
        }
    }
}

int main() {
    sieve();

    prefixDigitPrime[0] = 0;
    for(int i=1; i<MAXN; ++i){
        prefixDigitPrime[i] = prefixDigitPrime[i-1];
        if(isPrime[i] && isPrime[digitSum(i)]){
            prefixDigitPrime[i]++;
        }
    }

    int T, l, r;
    scanf("%d", &T);
    while(T--){
        scanf("%d %d", &l, &r);
        if(l < 1) l = 1;
        printf("%d\n", prefixDigitPrime[r] - prefixDigitPrime[l-1]);
    }

    return 0;
}
