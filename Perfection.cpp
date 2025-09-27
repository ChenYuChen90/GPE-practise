#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> nums;
    int num;

    while(cin >> num && num != 0){
        nums.push_back(num);
    }

    cout << "PERFECTION OUTPUT" << endl;

    for(int t=0; t<(int)nums.size(); ++t){
        int n = nums[t];
        int sum = 0;

        for(int i = 1; i * i <= n; ++i){
            if(n % i == 0){
                int d = n / i;
                if(i != n) sum += i;
                if(d != i && d != n) sum += d;
            }
        }

        printf("%5d  ", n);
        if (sum == n) puts("PERFECT");
        else if (sum > n) puts("ABUNDANT");
        else puts("DEFICIENT");
    }

    cout << "END OF OUTPUT" << endl;

    return 0;
}
