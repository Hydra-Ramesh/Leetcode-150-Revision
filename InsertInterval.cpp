#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> ans;
        int ns = newInterval[0];
        int ne = newInterval[1];
        int n = intervals.size();

        for(int i = 0; i < n; i++){
            if(intervals[i][0] > ne){
                ans.push_back(newInterval);

                for(int j = i; j < n; j++){
                    ans.push_back(intervals[j]);
                }

                return ans;
            }
            else if(intervals[i][1] < ns){
                ans.push_back(intervals[i]);
            }
            else{
                newInterval[0] = min(newInterval[0], intervals[i][0]);
                newInterval[1] = max(newInterval[1], intervals[i][1]);
            }
        }

        ans.push_back(newInterval);
        return ans;
    }
};

int main() {
    int n;
    cout << "Enter number of intervals: ";
    cin >> n;

    vector<vector<int>> intervals(n, vector<int>(2));

    cout << "Enter intervals (start end):\n";
    for(int i = 0; i < n; i++){
        cin >> intervals[i][0] >> intervals[i][1];
    }

    vector<int> newInterval(2);
    cout << "Enter new interval: ";
    cin >> newInterval[0] >> newInterval[1];

    Solution obj;
    vector<vector<int>> result = obj.insert(intervals, newInterval);

    cout << "Intervals after insertion:\n";
    for(auto &interval : result){
        cout << "[" << interval[0] << ", " << interval[1] << "] ";
    }

    cout << endl;
    return 0;
}