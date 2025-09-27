#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    while(cin >> n, n){
        map<vector<int>, int> combinations;
        vector<int> course(5);
        while(n--){
            for(int i=0; i<5; ++i)
                cin >> course[i];
            sort(course.begin(), course.end());
            combinations[course]++;
        }

        int max_count = 0;
        for(auto com:combinations){
            max_count = max(max_count, com.second);
        }

        int ans = 0;
        for(auto com:combinations){
            if(com.second == max_count) ans+=com.second;
        }

        cout << ans << endl;
    }
    return 0;
}