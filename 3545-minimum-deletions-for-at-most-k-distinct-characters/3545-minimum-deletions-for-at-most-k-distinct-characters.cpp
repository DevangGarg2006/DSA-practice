class Solution {
public:
    int minDeletion(string s, int k) {
        int m=s.size();
        unordered_map<char,int>freq;

        for(char ch:s){
            freq[ch]++;
        }
        int n=freq.size();

        vector<pair<char,int>>vec(freq.begin(),freq.end());

        sort(vec.begin(),vec.end(),[](auto &a,auto &b){
            return a.second<b.second;
        });

        if(freq.size()<=k){
            return 0;
        }

        int ans=0;
        int i=0;

        while(n>k){
            ans+=vec[i].second;
            i++;
            n--;
        }
        return ans;
        
    }
};