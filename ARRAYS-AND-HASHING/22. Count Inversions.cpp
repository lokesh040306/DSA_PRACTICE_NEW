/*

class Solution {
  public:
    void mergeTwoSortedArray(vector<int> &nums, int left, int mid, int right, long long &cnt) {

        // Find the length of the two arrays
        int len1 = mid - left + 1;
        int len2 = right - mid;

        // Creating two arrays
        vector<int> first(len1);
        vector<int> second(len2);

        int index = left;

        for(int i = 0; i < len1; i++) {
            first[i] = nums[index];
            index++;
        }

        index = mid + 1;
        for(int i = 0; i < len2; i++) {
            second[i] = nums[index];
            index++;
        }

        // Merge two sorted arrays
        int index1 = 0;
        int index2 = 0;
        index = left;

        while(index1 < len1 && index2 < len2) {
            if(first[index1] <= second[index2]) {
                nums[index] = first[index1];
                index1++;
            }
            else {
                nums[index] = second[index2];
                index2++;
                
                // inversion exists
                cnt += len1 - index1;
            }
            index++;
        }

        while(index1 < len1) {
            nums[index] = first[index1];
            index1++;
            index++;
        }

        while(index2 < len2) {
            nums[index] = second[index2];
            index2++;
            index++;
        }
    }

    void mergeSort(vector<int> &nums, int left, int right, long long &cnt) {

        // Base case
        if(left >= right) {
            return ;
        }

        // Find the middle element
        int mid = left + (right - left) / 2;

        // first half
        mergeSort(nums, left, mid, cnt);

        // second half
        mergeSort(nums, mid + 1, right, cnt);

        // Merge array in sorted order
        mergeTwoSortedArray(nums, left, mid, right, cnt);
    }
  
    int inversionCount(vector<int> &arr) {
        
        int n = arr.size();
        int left = 0, right = n - 1;
        long long cnt = 0;

        mergeSort(arr, left, right, cnt);
        
        return cnt;
    }
};

*/