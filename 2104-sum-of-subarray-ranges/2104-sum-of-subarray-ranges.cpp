class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        stack<int>s;
        long long ans = 0;

        for(int i=0; i<=n; i++){
            while(!s.empty() && (i == n || nums[s.top()] >= nums[i])){
                int mid = s.top();
                s.pop();
                int left = s.empty() ? -1 : s.top();
                ans -= (long long)nums[mid] * (i-mid) * (mid-left);
            }
            s.push(i);
        }
        s.pop();
        for(int i=0; i<=n; i++){
            while(!s.empty() && (i == n || nums[s.top()] <= nums[i])){
                int mid = s.top();
                s.pop();
                int left = s.empty() ? -1 : s.top();
                ans += (long long)nums[mid] * (i-mid) * (mid-left);
            }
            s.push(i);
        }
        return ans;
    }
};