/*

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        
        // Hashmap

        int n = nums.size();
        unordered_set<int> st;

        for(int i = 0; i < n; i++) {
            // Check for the duplicates
            if(st.count(nums[i])) {
                return true;
            }
            // Insert current element into the hashmap
            st.insert(nums[i]);
        }

        return false;
    }
};

*/