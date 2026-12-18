class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
      priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
      int n = nums1.size();
      int m = nums2.size();

      vector<vector<int>>ans;

      for(int i=0; i<min(n,k); i++){
        pq.push({(long long)nums1[i]+nums2[0],{i,0}});
       }

       while(!pq.empty() && k>0){
        auto p = pq.top();
        pq.pop();

        int i = p.second.first;
        int j = p.second.second;

        ans.push_back({nums1[i],nums2[j]});

        if(j+1 < m){
            pq.push({(long long)nums1[i]+nums2[j+1],{i,j+1}});
        }
        k--;
       }

       return ans;

    }
};