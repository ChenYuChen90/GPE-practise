#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Segment{
    int l, r;
    bool operator<(const Segment& other){
        return l < other.l;
    }
};

int main(){
    int T;
    cin >> T;
    while(T--){
        int M;
        cin >> M;
        vector<Segment> segs;
        while(true){
            int l, r;
            cin >> l >> r;
            if(l == 0 && r == 0) break;
            segs.push_back({l, r});
        }

        sort(segs.begin(), segs.end());

        int idx = 0, curL = 0, maxR = 0;
        vector<Segment> results;
        while(maxR < M){
            bool found = false;
            Segment best;
            while(idx < segs.size() && segs[idx].l <= curL){
                if(segs[idx].r > maxR){
                    maxR = segs[idx].r;
                    best = segs[idx];
                    found = true;
                }
                ++idx;
            }

            if(!found) break;
            results.push_back(best);
            curL = maxR;
        }

        if(curL < M) cout << "0" << endl;
        else{
            cout << results.size() << endl;
            for(auto seg:results){
                cout << seg.l << " " << seg.r << endl;
            }
        }
        if(T) cout << endl;
    }

    return 0;
}