class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>m;
        int n = s.size();
        int count = 0;

        for(int i=0; i<n; i++){
            m[s[i]]++;
        }
        while(m.size() > k){
            int mini = INT_MAX;
            int key = -1;
            for(auto it : m){
                if(it.second < mini){
                    mini = it.second;
                    key = it.first;
                }
            }
            count += mini;
            m.erase(key);
        }
        
        return count;
        
    }
};