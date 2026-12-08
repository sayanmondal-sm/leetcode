class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long leftSum = 0;
        long long rightSum = 0;
        int avgIdx = 0;
        int mini = INT_MAX;

        if(n == 1 && nums[0] == 0){
            return 0;
        }
        for(int i=0; i<n; i++){
            rightSum += nums[i];
        }

        for(int i=0; i<n; i++){
            leftSum += nums[i];
            rightSum -= nums[i];

            int leftAvg = leftSum / (i+1);
            int rightAvg = (i == n-1) ? 0 : rightSum / (n-i-1);

            int diff = abs(leftAvg - rightAvg);
            if(diff < mini){
                mini = diff;
                avgIdx = i;
            }
        }
        
        return avgIdx;
    }
};