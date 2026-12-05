/*

class Solution {
  public:
    long subarrayXor(vector<int> &arr, int k) {
        
        // Prefix-Sum + HashMap
        
        int n = arr.size();
        
        int preXor = 0;
        unordered_map<int, int> mpp;
        long count = 0;

        for(int i = 0; i < n; i++) {

            // finding the XOR upto current element
            preXor ^= arr[i];

            // if pre-Xor mathes the 'k' then increment
            if(preXor == k) {
                count += 1;
            }

            // check for valid XOR 
            if(mpp.find(preXor ^ k) != mpp.end()) {
                count += (mpp[preXor ^ k]);
            }

            // store the mapping of pre-Xor
            mpp[preXor]++;
        }
        
        return count;
    }
};

*/