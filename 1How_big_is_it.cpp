#include <bits/stdc++.h>
using namespace std;

const int MAXN = 10;
double r[MAXN], x[MAXN], minLength;
int n;
int perm[MAXN];
bool used[MAXN];
double dist[MAXN][MAXN];

void dfs(int depth){
    if(depth == n){
        double left = 1e9, right = -1e9;
        for(int i=0; i< n; ++i){
            left = min(left, x[i] - r[perm[i]]);
            right = max(right, x[i] + r[perm[i]]);
        }
        minLength = min(minLength, right - left);
        return;
    }

    for(int i=0; i<n; ++i){
        if(used[i]) continue;

        used[i] = true;
        perm[depth] = i;
        double pos = 0.0;

        for(int j=0; j<depth; ++j){
            int pj = perm[j];
            double candidate = x[j] + 2.0 * dist[i][pj];
            pos = max(pos, candidate);
        }
        x[depth] = pos;
        if(pos + r[i] < minLength + 1e-8){
            dfs(depth + 1);
        }

        used[i] = false;
    }
}

int main(){
    int T;
    cin >> T;
    while(T--){
        cin >> n;
        for(int i=0; i<n; ++i){
            cin >> r[i];
        }

        for(int i=0;i<n;++i){
            for(int j=0;j<n;++j){
                dist[i][j] = sqrt(r[i]*r[j]);
            }
        }

        fill(used, used + n, false);
        minLength = 1e18;

        dfs(0);

        printf("%.3lf\n", minLength);
    }

    return 0;
}