class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        
        // 1) Initialize pointers
        int left = 0;        // Left end pointer (for 0s)
        int right = n - 1;   // Right end pointer (for 2s)
        int i = 0;           // Iterating pointer

        // 5) Run loop while iterating pointer <= right pointer
        while (i <= right) {
            if (nums[i] == 0) {
                // 2) Swap with left pointer, increase left pointer and iterating pointer
                int temp = nums[left];
                nums[left] = nums[i];
                nums[i] = temp;

                left++;
                i++;
            } 
            else if (nums[i] == 2) {
                // 3) Swap with right pointer and decrease right pointer
                int temp = nums[right];
                nums[right] = nums[i];
                nums[i] = temp;

                right--;
            } 
            else {
                // 4) Element is 1: just increase the iterating pointer
                i++;
            }
        }
    }
};