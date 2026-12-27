class Solution {
public:
    int waysToMakeFair(vector<int>& nums) {
        int n = nums.size();
        if(n == 1){
            return 1;
        }
        vector<int>suffixOdd(n,0);
        vector<int>suffixEven(n,0);
        vector<int>prefixOdd(n,0);
        vector<int>prefixEven(n,0);

        prefixEven[0] = nums[0];
        prefixOdd[0] = 0;
        int count = 0;

        for(int i=1; i<n; i++){
            if(i % 2 == 0){
                prefixEven[i] = prefixEven[i-1] + nums[i];
                prefixOdd[i] = prefixOdd[i-1];
            }else{
                prefixEven[i] = prefixEven[i-1];
                prefixOdd[i] = prefixOdd[i-1] + nums[i];
            }
        }
        if((n-1) % 2 == 0){
            suffixEven[n-1] = nums[n-1];
            suffixOdd[n-1] = 0;
        }else{
            suffixEven[n-1] = 0;
            suffixOdd[n-1] = nums[n-1];
        }
        for(int i=n-2; i>=0; i--){
            if(i % 2 == 0){
                suffixEven[i] = suffixEven[i+1] + nums[i];
                suffixOdd[i] = suffixOdd[i+1];
            }else{
                suffixEven[i] = suffixEven[i+1];
                suffixOdd[i] = suffixOdd[i+1] + nums[i];
            }
        }

        for(int i=0; i<n; i++){
            if(i == 0){
                int evenSum = suffixOdd[i+1];
                int oddSum = suffixEven[i+1];
                if(evenSum == oddSum){
                    count++;
                }
                continue;
            }
            if(i == n-1){
                int evenSum = prefixEven[i-1];
                int oddSum = prefixOdd[i-1];
                if(evenSum == oddSum){
                    count++;
                }
                continue;
            }
            int evenSum = suffixOdd[i+1] + prefixEven[i-1];
            int oddSum = suffixEven[i+1] + prefixOdd[i-1];
            if(evenSum == oddSum){
                count++;

            }
        }
        return count;
    }
};