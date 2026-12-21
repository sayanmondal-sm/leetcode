class Solution {
public:
    string licenseKeyFormatting(string s, int k) {
        stack<char>st;
        string ans = "";
        int cnt = 0;
        int cnt1 = 0;
        for(int i=s.size()-1; i>=0; i--){
            if(s[i] != '-'){
                st.push(s[i]);
                cnt++;
            }
            if(cnt == k && i != 0){
                st.push('-');
                cnt = 0;
            } 
        }
        while(!st.empty()){
            ans += toupper(st.top());
            st.pop();
        }
        if(!ans.empty() && ans[0] == '-') ans.erase(0,1);
        return ans;
    }
};