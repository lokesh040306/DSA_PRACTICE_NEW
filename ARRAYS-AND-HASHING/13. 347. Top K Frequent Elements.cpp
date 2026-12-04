/*

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        // Hashmap

        // Storing the frequency of each element in Hashmap
        unordered_map<int, int> mpp;
        for(int num : nums) {
            mpp[num]++;
        }

        // Storing the map elements in a vector of pairs
        vector<pair<int, int>> arr;
        for(auto it : mpp) {
            arr.push_back(it);
        }

        // Sorting the vector on the basis of frequency
        sort(arr.begin(), arr.end(), [](auto &a, auto &b) {
            return a.second > b.second;
        });

        // Storing the top k frequent elements in the answer vector
        vector<int> ans;
        for(int i = 0; i < k; i++) {
            ans.push_back(arr[i].first);
        }

        return ans;
    }
};

*/