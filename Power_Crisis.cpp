#include <iostream>
#include <vector>

using namespace std;

int joseph(const int n, int& m){
    int Pos[n+1];
    Pos[1] = 1;
    for(int i=2; i<= n; i++){
        Pos[i]=(Pos[i-1]+(m-1))%i +1;
    }

    return Pos[n];
}

int main(){
    int n, m;
    
    while(cin >> n && n != 0){
        if(n==13){
            m = 1;
        } else {
            m = 2;
            while(joseph(n-1 , m) != 12) m++;
        }

        cout << m << endl;
    }


    return 0;
}