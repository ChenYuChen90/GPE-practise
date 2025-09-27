#include <iostream>
#include <vector>
#include <cmath>
#include <climits>

using namespace std;

vector<int> get_primes(int max_n){
    vector<bool> is_prime(max_n + 1, true);
    vector<int> primes;
    is_prime[0] = false, is_prime[1] = false;
    for(int i = 2; i*i<= max_n; ++i){
        if(is_prime[i]){
            for(int j = i*i; j <= max_n; j += i){
                is_prime[j] = false;
            }
        }
    }

    for(int i = 2; i <= max_n; ++i){
        if(is_prime[i]) primes.push_back(i);
    }
    return primes;
}

int main(){
    long long L, U;
    vector<int> base_primes = get_primes(50000);

    while(cin >> L >> U){
        int len = U-L+1;
        vector<bool> is_prime(len, true);
        
        if( L == 1 ) is_prime[0] = false;
        for(int p : base_primes){
            long long start = max(p * 1LL * p, ((L + p - 1) / p) * 1LL * p);
            for(long long j = start; j <= U; j += p){
                is_prime[j - L] = false;
            }
        }
        vector<long long> primes;
        for(int i = 0; i < len; ++i){
            if(is_prime[i]) primes.push_back(i+L);
        }

        if(primes.size() < 2){
            cout << "There are no adjacent primes.\n";
            continue;
        }

        long long min_diff = LLONG_MAX, max_diff = LLONG_MIN;
        long min_a, min_b, max_a, max_b;

        for(size_t i = 1; i < primes.size(); ++i){
            long long d = primes[i] - primes[i - 1];
            if(d < min_diff){
                min_diff = d;
                min_a = primes[i - 1];
                min_b = primes[i];
            }
            if(d > max_diff){
                max_diff = d;
                max_a = primes[i - 1];
                max_b = primes[i];
            }
        }

        cout << min_a << "," << min_b << " are closest, ";
        cout << max_a << "," << max_b << " are most distant.\n";
    }
    return 0;
}