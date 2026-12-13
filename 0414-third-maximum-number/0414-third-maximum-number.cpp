class Solution {
public:
    int thirdMax(vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        int distinct = 1;
        for (int i = (int)nums.size() - 2; i >= 0; --i) {
            if (nums[i] != nums[i + 1]) {
                ++distinct;
                if (distinct == 3) return nums[i];
            }
        }
        return nums.back();   
    }
};