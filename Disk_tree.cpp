#include <bits/stdc++.h>
using namespace std;
struct TriNode{
    map<string, TriNode*> children;
};

void insert(TriNode* node, const vector<string>& dirs){
    for(auto dir:dirs){
        if(!node->children[dir]){
            node->children[dir] = new TriNode();
        }
        node = node->children[dir];
    }
    return;
}

void dfs(TriNode* node, int depth){
    for(auto dir:node->children){
        for(int i = 0; i < depth; ++i){
            cout << " ";
        }
        cout << dir.first << endl;
        dfs(dir.second, depth + 1);
    }
    return;
}

vector<string> split(string s){
    vector<string> result;
    string token;
    stringstream ss(s);
    while(getline(ss, token, '\\')){
        result.push_back(token);
    }
    return result;
}

int main(){
    int T;
    while(cin >> T){
        cin.ignore();
        string path;
        TriNode* root = new TriNode();
        for(int i = 0; i < T; ++i){
            getline(cin, path);
            vector<string> dirs = split(path);
            insert(root, dirs);
        }
        dfs(root, 0);
        cout << endl;
    }
    return 0;
}