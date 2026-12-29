class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int n=customers.size();

        int k=0;
        int ext=0;

        for(int i=0;i<n;i++){
            if(grumpy[i]==0)
            k+=customers[i];
        }
        int m=0;
        for(int i=0;i<minutes;i++){
            if(grumpy[i]==1)
            ext+=customers[i];
        }
        m=ext;
        for(int i=minutes;i<n;i++){
            if(grumpy[i-minutes]==1){
                ext-=customers[i-minutes];
            }
            if(grumpy[i]==1){
                ext+=customers[i];
            }

            m=max(m,ext);
            
        } 
        return k+m;
    }
};