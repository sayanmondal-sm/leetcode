class Solution {
public:
    int minSubarray(vector<int>& nums, int p) {
       long long sum = 0;
       unordered_map<int,int>mp;
       int n = nums.size();
       int ans = nums.size();
       int prefix = 0;

       for(int i=0; i<n; i++){
        sum += nums[i];
       }
       int rem = sum % p;
       if(rem == 0){
        return  0;
       }

       mp[0] = -1;

       for(int i=0; i<n; i++){
        prefix = (prefix + nums[i]) % p;

        int need = (prefix - rem + p) % p;

        if(mp.find(need) != mp.end()){
            ans = min(ans, i-mp[need]);
        }

        mp[prefix] = i;
       }
       return ans == n ? -1 : ans; 
    }
};