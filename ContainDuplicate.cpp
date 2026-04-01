#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> seen;

        for(int num : nums){
            if(seen.count(num)){
                return true;
            }
            seen.insert(num);
        }

        return false;
    }
};

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter elements:\n";
    for(int i = 0; i < n; i++){
        cin >> nums[i];
    }

    Solution obj;

    if(obj.containsDuplicate(nums)){
        cout << "Array contains duplicates\n";
    } else {
        cout << "Array does not contain duplicates\n";
    }

    return 0;
}