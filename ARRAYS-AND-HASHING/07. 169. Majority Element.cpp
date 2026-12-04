/*

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        
        int n = nums.size();

        unordered_map<int, int> freq;

        // Store the frequency of each element
        for(int i = 0; i < n; i++) {
            freq[nums[i]]++;
        }

        // Check for the majority element
        for(auto &it : freq) {
            if(it.second > n / 2) {
                return it.first;
            }
        }

        return -1;
    }
};

*/