/*

class Solution {
public:
    void mergeTwoSortedArrays(vector<int> &nums, int left, int mid, int right, long long &count) {

        // Count reverse pairs - find before sorting the array

        int j = mid + 1;

        for(int i = left; i <= mid; i++) {

            // Check for the valid reverse pairs
            while(j <= right && (long long)nums[i] > 2LL * nums[j]) {
                j++;
            }

            count += j - (mid + 1);
        }

        // MergeTwoSortedArrays

        int len1 = mid - left + 1;
        int len2 = right - mid;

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

        // Merge-Two sorted arrays

        int index1 = 0;
        int index2 = 0;
        index = left;

        while(index1 < len1 && index2 < len2) {
            if(first[index1] > second[index2]) {
                nums[index] = second[index2];
                index2++;
            }
            else {
                nums[index] = first[index1];
                index1++;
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

    void mergeSort(vector<int> &nums, int left, int right, long long &count) {

        // Base case
        if(left >= right) {
            return ;
        }

        int mid = left + (right - left) / 2;

        mergeSort(nums, left, mid, count);

        mergeSort(nums, mid + 1, right, count);

        mergeTwoSortedArrays(nums, left, mid, right, count);
    }

    int reversePairs(vector<int>& nums) {
        
        int n = nums.size();

        int left = 0, right = n - 1;
        long long count = 0;

        mergeSort(nums, left, right, count);

        return count;
    }
};

*/