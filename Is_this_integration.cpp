#include  <bits/stdc++.h>
using namespace std;
int main(){
    double a;
    const double PI = acos(-1);
    while(cin >> a){
        double temp = a*a*PI/6 - a*a*sqrt(3)/4;
        double temp1 = a*a*PI/12 - temp;
        double x = a*a-4*temp1;
        double z = a*a - a*a*PI/4 - temp1;
        double y = temp1-z;
        printf("%.3lf %.3lf %.3lf\n", x, 4*y, 4*z);
    }
    return 0;
}