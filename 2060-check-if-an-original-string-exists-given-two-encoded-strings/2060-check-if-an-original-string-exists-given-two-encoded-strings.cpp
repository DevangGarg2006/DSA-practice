class Solution {
public:
    int n1, n2;
    unordered_set<string>vis;

    bool solve(int i,int j,int diff,string& s1,string& s2){
        string key=to_string(i)+','+to_string(j)+','+to_string(diff);

        if(vis.count(key)){
            return false;
        }
        vis.insert(key);

        if(i==n1 && j==n2){
            return diff==0;
        }

        if(i<n1 && isdigit(s1[i])){
            int num=0;

            for(int k=i;k<i+3 && k<n1 && isdigit(s1[k]);k++){
                num = num * 10 + (s1[k] - '0');

                if(solve(k+1,j,diff+num,s1,s2)){
                    return true;
                }
            }
        }
        if(j<n2 && isdigit(s2[j])){
            int num=0;

            for(int k=j;k<j+3 && isdigit(s2[k]) && k<n2;k++){
                num=num*10+(s2[k]-'0');

                if(solve(i,k+1,diff-num,s1,s2)){
                    return true;
                }
            }
        }
        if(diff<0 && i<n1 && isalpha(s1[i])){
            if(solve(i+1,j,diff+1,s1,s2)){
                return true;
            }
        }
        if(diff>0 && j<n2 && isalpha(s2[j])){
            if (solve(i, j+1, diff - 1, s1, s2)) {
                return true;
            }
        }
        if (diff == 0 && i < n1 && j < n2 &&
            isalpha(s1[i]) && isalpha(s2[j])) {

            if (s1[i] == s2[j]) {
                if (solve(i + 1, j + 1, diff, s1, s2)) {
                    return true;
                }
            }
        }

        return false;
    }
    bool possiblyEquals(string s1, string s2) {
        n1=s1.size();
        n2=s2.size();

        vis.clear();


        return solve(0,0,0,s1,s2);
    }
};