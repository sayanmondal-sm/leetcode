class Solution {
public:
    int repeatedStringMatch(string a, string b) {
        int n = a.size();
        int m = b.size();
        int ans = 1;
        string temp = a;
        int limit = (m + n -1)/n +1;

        if(temp.find(b) != string::npos){
            return ans;
        }
        
        while(ans <= limit){
            if(temp.find(b) != string::npos){
                return ans;
            }
                temp += a;
                ans++; 
        }
        return -1;
    }
};