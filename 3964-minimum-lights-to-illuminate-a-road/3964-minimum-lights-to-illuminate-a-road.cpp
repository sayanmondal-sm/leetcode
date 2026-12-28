class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n+1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                diff[max(0, i - lights[i])]++;
                diff[min(n, i + lights[i] + 1)]--;
            }
        }

        int count = 0, ans = 0;

        for (int i = 0; i < n; i++) {
            count += diff[i];

            if (count == 0) {
                diff[i]++;
                if (i + 3 < n){
                    diff[i + 3]--;
                }
                ans++;
                count++;
            }
        }

        return ans;

    }
};