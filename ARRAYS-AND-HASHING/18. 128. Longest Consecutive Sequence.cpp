/*

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        // Hashmap

        int n = nums.size();
        unordered_set<int> st;

        // Store all numbers int sorted order
        for(int num : nums) {
            st.insert(num);
        }

        int maxSequence = 0;

        // Iterate on the ordered set
        for(int num : st) {

            if(st.find(num - 1) == st.end()) {

                int sequence = 1;
                int currNum = num;

                while(st.find(currNum + 1) != st.end()) {
                    sequence++;
                    currNum++;
                }

                maxSequence = max(maxSequence, sequence);
            }
        }

        return maxSequence;
    }
};

*/