#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> dp;

    int DFS(int i, int j, int m, int n){
        if(i == (m-1) && j == (n-1)) return 1;
        if(i >= m || j >= n) return 0;

        if(dp[i][j] != -1){
            return dp[i][j];
        }

        return dp[i][j] = DFS(i, j+1, m, n) + DFS(i+1, j, m, n);
    }
    
    int uniquePaths(int m, int n) {
        dp.resize(m, vector<int>(n, -1));
        return DFS(0, 0, m, n);
    }
};

int main() {
    int m, n;
    cout << "Enter number of rows and columns: ";
    cin >> m >> n;

    Solution obj;
    int result = obj.uniquePaths(m, n);

    cout << "Number of unique paths: " << result << endl;

    return 0;
}