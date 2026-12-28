class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diffvec(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n, i + lights[i] + 1);
                diffvec[l]++;
                diffvec[r]--;
            }
        }
        for (int i = 1; i < n; i++)
            diffvec[i] += diffvec[i - 1];

        int count = 0;
        int i = 0;
        while (i < n) {
            if (diffvec[i] > 0) {
                i++;
            } else {
                count += 1;
                i = min(n, i + 3);
            }
        }

        return count;
    }
};