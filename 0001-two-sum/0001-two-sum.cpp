class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int>ans;
        unordered_map<int,int>m;
        int n=nums.size();
        for(int i=0; i<n; i++){
            int tar = target-nums[i];
            if(m.find(tar) != m.end()){
                ans.push_back(i);
                ans.push_back(m[tar]);
            }
            m[nums[i]] = i;            
        }
        return ans; 
    }
};