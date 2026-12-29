class Solution {
public:
    long long countSubarrays(vector<int>& nums, int minK, int maxK) {
        int n = nums.size();

        int mini = -1;
        int maxi = -1;
        int bad = -1;

        long long ans = 0;

        for(int i = 0; i < n; i++) {

            if(nums[i] == minK) {
                mini = i;
            }

            if(nums[i] == maxK) {
                maxi = i;
            }

            if(nums[i] < minK || nums[i] > maxK) {
                bad = i;
            }

            int count = min(mini, maxi) - bad;

            if(count > 0) {
                ans += count;
            }
        }

        return ans;
    }
};