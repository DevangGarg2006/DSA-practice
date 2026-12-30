class Solution {
public:
    bool bouquetmad(int mid, vector<int>& bloomDay, int m, int k) {
        int cnt = 0;
        int n=bloomDay.size();
        int bo = 0;

        for (int i = 0; i < n; i++) {
            if (bloomDay[i] <= mid) {
                cnt++;

                if (cnt == k) {
                    bo++;
                    cnt=0;
                }
            } else {
                cnt = 0;
            }
        }
        return bo>=m;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n=bloomDay.size();
     if ((long long)m * k > n) return -1;

         int l = *min_element(bloomDay.begin(), bloomDay.end());
        int r = *max_element(bloomDay.begin(), bloomDay.end());

        int ans = -1;
        while (l <= r) {
            int mid = l + (r - l) / 2;

            if (bouquetmad(mid, bloomDay, m, k)) {
                ans = mid;
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        return ans;
    }
};