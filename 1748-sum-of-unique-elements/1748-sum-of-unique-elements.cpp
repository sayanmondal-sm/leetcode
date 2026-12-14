class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int>m;
        int sum = 0;

        for(int i=0; i<n; i++){
            m[nums[i]]++;
        }
        for (const auto& [key, val] : m){
            if(val == 1){
                sum += key;
            }
        }
        return sum;
    }
};