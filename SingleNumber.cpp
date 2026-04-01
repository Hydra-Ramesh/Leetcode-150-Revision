#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = 0;
        for(int num : nums){
            ans ^= num;
        }
        return ans;
    }
};

int main() {
    vector<int> nums = {2, 2, 1};   // example input

    Solution obj;
    int result = obj.singleNumber(nums);

    cout << "Single number is: " << result << endl;

    return 0;
}