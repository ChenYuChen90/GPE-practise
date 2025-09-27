#include <iostream>
#include <vector>
#include <tuple>
#include <set>
#include <algorithm>
#include <cmath>
using namespace std;

int gcd(int a, int b){
    return b == 0 ? a : gcd(b, a%b);
}

tuple<int, int, int> normalize(int x1, int y1, int x2, int y2){
    int a = y2 - y1;
    int b = x1 - x2;
    int c = a * x1 + b * y1;

    int g = gcd(gcd(abs(a), abs(b)), abs(c));
    a /= g;
    b /= g;
    c /= g;

    if(a < 0 || (a == 0 && b < 0)){
        a = -a;
        b = -b;
        c = -c;
    }

    return make_tuple(a, b, c);
}

int main(){
    int T;
    cin >> T;
    vector<int> result;

    while(T--){
        int n;
        cin >> n;
        vector<pair<int, int>> points(n);

        for(int i = 0; i < n; i++){
            cin >> points[i].first >> points[i].second;
        }

        set<tuple<int, int, int>> uniqueLines;

        for(int i = 0; i < n; i++){
            for(int j = i+1; j < n; j++){
                auto [a, b, c] = normalize(
                    points[i].first, points[i].second,
                    points[j].first, points[j].second
                );
                uniqueLines.insert({a, b, c});
            }
        }

        cout << uniqueLines.size() << endl;
    }
    return 0;
}