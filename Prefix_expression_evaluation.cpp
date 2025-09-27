#include <iostream>
#include <sstream>
#include <vector>
#include <stack>
using namespace std;

bool is_op(const string s){
    return s == "+" || s == "-" || s == "*" || s == "/" || s == "%";
}

int eval(int a, int b, const string op){
    if (op == "+") return a + b;
    if (op == "-") return a - b;
    if (op == "*") return a * b;
    if (op == "/") return b == 0 ? throw runtime_error("div0") : a / b;
    if (op == "%") return b == 0 ? throw runtime_error("mod0") : a % b;
    return 0;
}

int main(){
    string line;
    while(getline(cin, line)){
        if(line == ".") break;
        stringstream ss(line);

        vector<string> tokens;
        string token;
        while(ss >> token) tokens.push_back(token); 

        stack<int> stk;
        bool legal = true;

        try{
            for(int i = tokens.size() - 1; i>=0; --i){
                string t = tokens[i];
                if(is_op(t)){
                    if(stk.size() < 2) {legal = false; break;}
                    int a = stk.top(); stk.pop();
                    int b = stk.top(); stk.pop();
                    stk.push(eval(a, b, t));
                } else {
                    stk.push(stoi(t));
                }
            }

            if(stk.size() != 1) legal = false;
        } catch(...){
            legal = false;
        }

        if (!legal) cout << "illegal" << endl;
        else cout << stk.top() << endl;
    }
    return 0;
}