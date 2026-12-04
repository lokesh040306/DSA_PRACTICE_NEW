/*

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        // Hashmap
        
        unordered_map<string, vector<string>> mpp;

        for(string str : strs) {

            // Create sorted version
            string temp = str;
            sort(temp.begin(), temp.end());

            // Group original string
            mpp[temp].push_back(str);
        }

        vector<vector<string>> ans;

        for(auto &it : mpp) {
            ans.push_back(it.second);
        }

        return ans;
    }
};

*/