#include <bits/stdc++.h>
using namespace std;

// 高精度階乘儲存結果
vector<int> multiply(vector<int>& num, int n) {
    vector<int> result;
    int carry = 0;
    for (int i = 0; i < num.size(); ++i) {
        int prod = num[i] * n + carry;
        result.push_back(prod % 10);
        carry = prod / 10;
    }
    while (carry) {
        result.push_back(carry % 10);
        carry /= 10;
    }
    return result;
}

int factorialDigitSum(int n) {
    vector<int> fact = {1};  // 初始 1
    for (int i = 2; i <= n; ++i) {
        fact = multiply(fact, i);
    }
    int sum = 0;
    for (int d : fact) sum += d;
    return sum;
}

int main() {
    int n;
    while (cin >> n) {
        cout << factorialDigitSum(n) << endl;
    }
    return 0;
}
