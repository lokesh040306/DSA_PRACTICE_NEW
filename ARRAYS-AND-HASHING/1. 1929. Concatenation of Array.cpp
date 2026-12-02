/*

class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        
        int n = nums.size();
        vector<int> ans(2 * n);

        for(int i = 0; i < n; i++) {
            // fill start of the first part
            ans[i] = nums[i];
            // fill start of the second part
            ans[i + n] = nums[i];
        }

        return ans;
    }
};

*/