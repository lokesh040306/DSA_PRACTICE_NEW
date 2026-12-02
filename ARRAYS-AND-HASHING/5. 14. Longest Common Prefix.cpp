/*

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        
        int n = strs.size();

        // Consider first string as a Longest Common Prefix
        string str = strs[0];
        int ans_length = strs[0].size();

        for(int i = 1; i < n; i++) {

            int j = 0;

            // Check for Longest Common
            while(j < strs[i].size() && j < str.size() && str[j] == strs[i][j]) {
                j++;
            }

            // Store the length of Minimum Common prefix length
            ans_length = min(ans_length, j);
        }

        string ans = str.substr(0, ans_length);

        return ans;
    }
};

*/