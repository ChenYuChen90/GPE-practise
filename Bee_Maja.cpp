#include <iostream>
#include <algorithm>

using namespace std;

int numNodesBy0X[10000];

int xChange[] = {-1, 0, 1, 1, 0, 0, -1};
int yChange[] = {0, -1, -1, 0, 1, 1, 1}; 

int main(){
    int sum = 1, current = 1;
    int yMax = 1;

    for(; sum <= 10000; ++yMax, sum += current, current += 6){
        numNodesBy0X[yMax] = sum;
    }

    int num;
    while(cin >> num){
        int *position = upper_bound(numNodesBy0X, numNodesBy0X + yMax, num) - 1;

        int xVal = 0;
        int yVal = position - numNodesBy0X - 1;
        const int sideLength = yVal;

        int distanceLeft = num - *position;

        for(int change = 0; distanceLeft; ++change){
            int move = min(distanceLeft, sideLength);
            if(change == 5)
                move = min(move, 1);
            xVal += xChange[change] * move;
            yVal += yChange[change] * move;
            distanceLeft -= move;
        }

        cout << xVal << " " << yVal << endl;
    }
    return 0;
}