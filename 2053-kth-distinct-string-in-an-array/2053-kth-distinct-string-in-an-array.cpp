class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        
        int n=arr.size();

        unordered_map<string,int>freq;

        for(string a:arr){
            freq[a]++;
        }
        int p=1;
        string ans="";

        for(string a:arr){
            if(freq[a]==1){
                if(p==k){
                    ans=a;
                }
                p++;
            }

        }
        return ans;
    }
};