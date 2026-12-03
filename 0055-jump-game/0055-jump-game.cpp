class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        int maxJump = 0;
        if(n == 1){
            return true;
        }
        for(int i=0; i<n; i++){
            if(i > maxJump){
                return false;
            }
            maxJump = max(maxJump , i+nums[i]);
        }
        return true;
    }
};