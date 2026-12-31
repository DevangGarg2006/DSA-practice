class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        unordered_map<int,int>inde;
        int ans=-1;

        for(auto e:edges){
            int u=e[0];
            int v=e[1];

            inde[u]++;
            inde[v]++;

            if(inde[u]>1){
                ans=u;
                break;
            }
            else if(inde[v]>1){
                ans=v;
                break;
            }
        }
        return ans;
    }

};