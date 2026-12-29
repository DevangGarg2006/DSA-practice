class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<int>diff(1001,0);


        for(auto t:trips){
            int p=t[0];
            int f=t[1];
            int to=t[2];


            diff[f]+=p;
            diff[to]-=p;
        }

        int pass=0;

        for(int i=0;i<=1000;i++){
            pass+=diff[i];


            if(pass>capacity){
                return false;
            }
        }
        return true;
    }
};