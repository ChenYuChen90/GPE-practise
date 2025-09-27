#include <vector>
#include <iostream>
using namespace std;

vector<int> get_prime(int max_n){
    vector<bool> is_prime(max_n + 1, true);
    vector<int> prime;
    is_prime[0] = false;
    is_prime[1] = false;
    for(int i = 2; i <= max_n; ++i){
        if(is_prime[i]){
            prime.push_back(i);
            for(int j = i*2; j <= max_n; j += i){
                is_prime[j] = false;
            }
        }
    }

    return prime;
}

int main(){
    vector<int> primes = get_prime(10000);

    int n;
    while(cin >> n){
        if(n == 0) break;

        int count = 0, sum = 0, left = 0, right = 0;
        while(right < primes.size()){
            if(sum < n){
                sum += primes[right++];
            } else if(sum > n){
                sum -= primes[left++];
            } else {
                count++;
                sum += primes[right++];
            }
        }
        cout << count << endl;
    }
    return 0;
}