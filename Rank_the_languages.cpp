#include <bits/stdc++.h>
using namespace std;
int H, W;
const int MAXN = 100;
char grid[MAXN][MAXN];
bool visited[MAXN][MAXN];

int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

void dfs(int x, int y, char lang){
    for(int i=0; i<4; ++i){
        int nx = x + dx[i];
        int ny = y + dy[i];

        if(nx >= 0 && nx < H && ny >= 0 && ny < W && !visited[nx][ny] && grid[nx][ny] == lang){
            visited[nx][ny] = true;
            dfs(nx, ny, lang);
        }
    }
    return;
}

int main(){
    int T;
    cin >> T;
    for(int t=1; t<=T; ++t){
        cin >> H >> W;
        for(int i=0; i<H; ++i){
            cin >> grid[i];
        }

        memset(visited, false, sizeof(visited));
        map<char, int> count;

        for(int i=0; i<H; ++i){
            for(int j=0; j<W; ++j){
                if(!visited[i][j]){
                    visited[i][j] = true;
                    dfs(i, j, grid[i][j]);
                    count[grid[i][j]]++;
                }
            }
        }

        vector<pair<char, int>> result;
        for(map<char, int>::iterator it = count.begin(); it != count.end(); ++it)
            result.push_back(*it);
        sort(result.begin(), result.end(), [](const pair<char, int> &a, const pair<char, int> &b) {
            if(a.second != b.second)
                return a.second > b.second;
            return a.first < b.first;
        });

        cout << "World #" << t << endl;
        for(int i=0; i< (int)result.size(); ++i){
            cout << result[i].first << ": " << result[i].second << endl;
        }
    }

    return 0;
}