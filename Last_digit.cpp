#include <bits/stdc++.h>
using namespace std;
#define MX 201
int a[MX], x;
int power(int b, int e){
    if(e == 0) return 1;
    int half = power(b, e >> 1);
    half = (half*half) % 10;
    if(e&1) half *= b;
    return half % 10;
}
string s;
int main(){
    a[0] = 0;
    a[1] = 1;
    for(int i = 2; i < MX; ++i){
        a[i] = (a[i-1] + power(i,i))%10;
    }
    while(cin >> s){
        if(s == "0") break;
        if(s.size() > 3) s = s.substr(s.size() - 3);
        istringstream(s) >> x;
        cout << a[x%200] << endl;
    }
    return 0;
}