#include <iostream>
using namespace std;

int main(){
    int n;
    while(cin >> n){
        if(n == 0) break;
        
        int top = 1, north = 2, west = 3, south = 5, east = 4, button = 6;
        int temp = 0;
        string line;
        while(n--){
            cin >> line;
            if(line == "north"){
                temp = top;
                top = south;
                south = button;
                button = north;
                north = temp;
            } else if (line == "east") {
                temp = top;
                top = west;
                west = button;
                button = east;
                east = temp;
            } else if (line == "south") {
                temp = top;
                top = north;
                north = button;
                button = south;
                south = temp;
            } else if (line == "west") {
                temp = top;
                top = east;
                east = button;
                button = west;
                west = temp;
            }
        }
        cout << top << endl;
    }

    return 0;
}