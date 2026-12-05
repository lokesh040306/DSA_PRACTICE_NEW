/*

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        
        // Prefix Sum + Hashmap

        unordered_map<int, int> freq;

        int preSum = 0;
        int count = 0;

        for(int num : nums) {

            // find prefix-sum
            preSum += num;

            // if prefix-sum is equal to 'k'
            if(preSum == k) count++;

            // if prefix-sum - 'k' is present in hashmap
            if(freq.find(preSum - k) != freq.end()) {
                count += freq[preSum - k];
            }

            // map the current element into hashmap
            freq[preSum]++;
        }

        return count;
    }
};

*/