class Solution {
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atMostK(nums, k) - atMostK(nums, k - 1);
    }

    int atMostK(vector<int>& nums, int k) {
        if (k <= 0) return 0;

        unordered_map<int, int> count;
        int left = 0, result = 0;

        for (int right = 0; right < nums.size(); right++) {
            count[nums[right]]++;

            while (count.size() > k) {
                count[nums[left]]--;
                if (count[nums[left]] == 0) {
                    count.erase(nums[left]);
                }
                left++;
            }

            result += right - left + 1;
        }

        return result;
    }
};