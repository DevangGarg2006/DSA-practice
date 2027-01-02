class Solution {
public:
    int hIndex(vector<int>& citations) {
        int n=citations.size();

        int l=0;
        int h=n-1;
        int ans=0;

        while(l<=h){
            int mid=l+(h-l)/2;

            int len=n-mid;
          

            if(citations[mid]>=len){
                ans=len;
                h=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return ans;
    }
};