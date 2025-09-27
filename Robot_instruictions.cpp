#include <bits/stdc++.h>
using namespace std;

int main(){
    int T;
    cin >> T;
    while(T--){
        int n;
        cin >> n;

        int pos = 0;
        string line;
        vector<int> instructions;

        for(int i = 0; i < n; ++i){
            cin >> line;

            if(line == "LEFT"){
                pos -= 1;
                instructions.push_back(-1);
            }
            else if (line == "RIGHT"){
                pos += 1;
                instructions.push_back(1);
            }
            else { // SAME
                string dummy;
                int idx;
                cin >> dummy >> idx; // 讀掉 "AS" 和數字
                pos += instructions[idx - 1]; // 注意是 idx-1
                instructions.push_back(instructions[idx - 1]);
            }
        }
        instructions.clear();

        cout << pos << endl;
    }
    return 0;
}
