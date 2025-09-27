#include <bits/stdc++.h>
using namespace std;

vector<int> primes;

void generate_prime(int limit){
    vector<bool> is_prime(limit+1, true);
    is_prime[0] = is_prime[1] = false;
    for(int i=2; i<=limit; ++i){
        if(is_prime[i]){
            primes.push_back(i);
            for(int j=i*i; j<=limit; j+=i)
                is_prime[j] = false;
        }
    }
    return;
}

int joseph_cousin(int n){
    vector<int> people(n);
    iota(people.begin(), people.end(), 1);

    int pos=0;
    for(int i=0; i<n-1; ++i){
        pos = (pos + primes[i] - 1) % people.size();
        people.erase(people.begin() + pos);
    }

    return people[0];
}

int main(){
    generate_prime(40000);
    int n;
    while(cin >> n, n){
        cout << joseph_cousin(n) << endl;
    }
    return 0;
}