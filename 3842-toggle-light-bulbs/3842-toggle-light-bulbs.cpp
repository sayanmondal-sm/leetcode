class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>mp;
        vector<int>ans;
        int n = bulbs.size();
        for(int i=0; i<n; i++){
            mp[bulbs[i]]++;
        }
        for(const auto& [key , val] : mp){
            if(val % 2 != 0){
               ans.push_back(key);
            }   
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};