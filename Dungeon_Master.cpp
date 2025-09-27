#include <queue>
#include <iostream>
#include <vector>
#include <tuple>

using namespace std;

const int MAX = 31;
bool visited[MAX][MAX][MAX];
char dungeon[MAX][MAX][MAX];
int L, R, C;

int dz[6] = {0, 0, 0, 0, 1, -1};
int dx[6] = {1, -1, 0, 0, 0, 0};
int dy[6] = {0, 0, 1, -1, 0, 0}; 


int bfs(int sz, int sx, int sy){
    queue<tuple<int, int, int, int>> q;
    q.push({sz, sx, sy, 0});
    visited[sz][sx][sy] = true;

    while(!q.empty()){
        auto [z, x, y, t] = q.front();q.pop();
        if(dungeon[z][x][y] == 'E') return t;

        for(int i = 0; i < 6; ++i){
            int nz = z + dz[i];
            int nx = x + dx[i];
            int ny = y + dy[i];
            
            if(nz >= 0 && nz < L && nx >= 0 && nx < R && ny >= 0 && ny < C){
                if(!visited[nz][nx][ny] && dungeon[nz][nx][ny] != '#'){
                    visited[nz][nx][ny] = true;
                    q.push({nz, nx, ny, t+1});
                }
            }
        }
        
    }

    return -1;
}

int main(){
    while(cin >> L >> R >> C, L || R || C){
        int sz, sx, sy;
        for(int z = 0; z < L; ++z){
            for(int x = 0; x < R; ++x){
                string row;
                cin >> row;
                for(int y = 0; y < C; ++y){
                    dungeon[z][x][y] = row[y];
                    if(row[y] == 'S'){
                        sz = z, sx = x, sy = y;
                    }
                }
            }
        }

        fill(&visited[0][0][0], &visited[0][0][0] + MAX*MAX*MAX, false);

        int res = bfs(sz, sx, sy);
        if (res == -1) cout << "Trapped!" << endl;
        else cout << "Escaped in " << res << " minute(s)." << endl;
    }
    return 0;
}