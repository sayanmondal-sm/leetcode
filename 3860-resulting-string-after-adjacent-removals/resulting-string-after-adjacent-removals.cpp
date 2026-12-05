class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        string ans = "";
        for(int i=0; i<s.size(); i++){
            if(st.empty()){
                st.push(s[i]);
                continue;
            }
            if((st.top() == 'a' && s[i] == 'z') ||
              (st.top() == 'z' && s[i] == 'a') ||
              abs(st.top() - s[i]) == 1){
                st.pop();
            }else{
                st.push(s[i]);
            }
        }
        while(st.size() > 0){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};