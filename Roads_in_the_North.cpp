#include <vector>
#include <queue>
#include <iostream>
#include <cstring>
#include <sstream>

using namespace std;

const int MAXN = 10005;
vector<pair<int, int>> adj[MAXN];
bool visited[MAXN];
int farthest_node, max_dist;

void dfs(int node, int dist){
    visited[node] = true;
    if(dist > max_dist){
        max_dist = dist;
        farthest_node = node;
    }
    for(auto [next, weight] : adj[node]){
        if(!visited[next]) {
            dfs(next, dist + weight);
        }
    }
}

int main(){
    string line;
    while(true){
        for(int i = 0; i < MAXN; ++i) adj[i].clear();

        bool has_input = false;
        while(getline(cin, line)){
            if(line.empty()) break;
            has_input = true;
            stringstream ss(line);
            int u, v, w;
            ss >> u >> v >> w;
            adj[u].emplace_back(v, w);
            adj[v].emplace_back(u, w);
        }

        if(!has_input) break;
        memset(visited, 0, sizeof(visited));
        max_dist = 0;
        dfs(1, 0);
        int start = farthest_node;

        memset(visited, 0, sizeof(visited));
        max_dist = 0;
        dfs(start, 0);

        cout << max_dist << endl;
    }

    return 0;
}