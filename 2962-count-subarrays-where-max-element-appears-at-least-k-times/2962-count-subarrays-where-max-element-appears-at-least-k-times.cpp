class Solution {
public:
    long long atmost(vector<int>nums,int k,int val){
        int l=0;
        int r=0;
        int n=nums.size();
        int cnt=0;
        long long ans=0;

        while(r<n){
            cnt+=nums[r]==val?1:0;

            while(cnt>k){
                cnt-=nums[l]==val?1:0;
                l++;
            }
            ans+=r-l+1;
            r++;
        }
        return ans;
    }
    long long countSubarrays(vector<int>& nums, int k) {
        int n=nums.size();
        int ma = *max_element(nums.begin(), nums.end());

        long long total = 1LL * n * (n + 1) / 2;


        long long e=atmost(nums,k-1,ma);
        
        return total-e;
    }
};