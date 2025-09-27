#include <bits/stdc++.h>
using namespace std;

int m, n;
vector<string> grid;
vector<vector<bool>> visited;

int dx[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

void dfs(int i, int j){
    visited[i][j] = true;

    for(int d=0; d<8; ++d){
        int nx = i + dx[d];
        int ny = j + dy[d];
        if(nx >= 0 && nx < m && ny >= 0 && ny < n && !visited[nx][ny] && grid[nx][ny] == '@')
            dfs(nx, ny);
    }
}

int main(){
    while(cin >> m >> n){
        if(m == 0) break;
        grid.assign(m, "");
        visited.assign(m, vector<bool>(n, false));

        for(int i=0; i<m; ++i){
            cin >> grid[i];
        }

        int oilCount = 0;
        for(int i=0; i < m; ++i){
            for(int j=0; j<n; ++j){
                if(grid[i][j] == '@' && !visited[i][j]){
                    dfs(i, j);
                    ++oilCount;
                }
            }
        }

        cout << oilCount << endl;
    }

    return 0;
}