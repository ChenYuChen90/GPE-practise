#include <bits/stdc++.h>
using namespace std;

long long bitodi(const string & s){
    long long result = 0;
    for(auto ch:s){
        result = result * 2 + (ch - '0');
    }
    return result;
}

long long gcd(long long a, long long b){
    while(b != 0){
        a = a%b;
        swap(a, b);
    }
    return a;
}

int main(){
    int T;
    cin >> T;
    for (int caseNum = 1; caseNum <= T; ++caseNum) {
        string a, b;
        cin >> a >> b;
        long long x = bitodi(a);
        long long y = bitodi(b);
        if (gcd(x, y) > 1)
            printf("Pair #%d: All you need is love!\n", caseNum);
        else
            printf("Pair #%d: Love is not all you need!\n", caseNum);
    }
    return 0;
}