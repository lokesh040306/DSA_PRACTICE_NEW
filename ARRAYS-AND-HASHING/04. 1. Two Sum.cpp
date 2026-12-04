/*

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        // HASHMAP
        
        int n = nums.size();
        unordered_map<int, int> mpp;

        for(int i = 0; i < n; i++) {

            int num = nums[i];

            // Check the remaining element in the hashmap
            if(mpp.find(target - num) != mpp.end()) {
                // Return the indices of the num
                return {mpp[target - num], i};
            }

            // Store the num along with its index
            mpp[num] = i;
        }

        return {-1, -1};
    }
};

*/