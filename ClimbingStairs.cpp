#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> dp;

    int DFS(int n, int i){
        if(i >= n) return i == n;

        if(dp[i] != -1)
            return dp[i];

        return dp[i] = DFS(n, i + 1) + DFS(n, i + 2);
    }

    int climbStairs(int n) {
        dp.resize(n, -1);
        return DFS(n, 0);
    }
};

int main() {
    int n;
    cout << "Enter number of stairs: ";
    cin >> n;

    Solution obj;
    int ways = obj.climbStairs(n);

    cout << "Number of ways to climb stairs: " << ways << endl;

    return 0;
}