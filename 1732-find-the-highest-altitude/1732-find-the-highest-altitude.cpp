class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int n = gain.size();
        int maxi = 0;
        vector<int>ans(n+1,1);
        ans[0] = 0;
        for(int i=1; i<=n; i++){
            ans[i] = ans[i-1] + gain[i-1];
        }
        for(int i=0; i<=n; i++){
            if(ans[i] >= maxi){
                maxi = ans[i];
            }
        }
        return maxi;
    }
};