#include <bits/stdc++.h>
using namespace std;

int main() {
    string line;
    int caseNum = 1;

    while(getline(cin, line)){
        if(line.empty()) break;

        vector<int> seg(line.size());
        seg[0] = 0;
        for(size_t i=1; i<line.size(); ++i){
            if(line[i] == line[i-1]) seg[i] = seg[i-1];
            else seg[i] = seg[i-1]+1;
        }

        int n;
        cin >> n;
        cout << "Case " << caseNum++ << ":\n";

        while(n--){
            int i, j;
            cin >> i >> j;
            if (seg[i] == seg[j])
                cout << "Yes\n";
            else
                cout << "No\n";
        }
        cin.ignore();
    }

    return 0;
}
