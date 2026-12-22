class Solution {
public:
    string maskPII(string s) {
       stack<char>st;
       int n = s.size();
       int count = 0;
       int count1 = 0;
       string ans = "";

       for(int i=0; i<n; i++){
            if(s[i] >= '0' && s[i] <= '9'){
                st.push(s[i]);
                count++;
            }
        }
        if(count > 0){
            string digits = "";
            while(!st.empty()){
                digits += st.top();
                st.pop();
            }
            reverse(digits.begin(),digits.end());
                if(count == 10){
                    ans = "***-***-"+ digits.substr(count-4);
                }else{
                    ans = '+' + string(count-10,'*') + "-***-***-" + digits.substr(count-4);
                }
            }
            else{
                int i = 0;
                while(s[i] != '@'){
                    i++;
                }
                ans += tolower(s[0]);
                ans += "*****";
                ans += tolower(s[i-1]);
                
                for(int j=i; j<n; j++){
                    ans += tolower(s[j]);
                } 
                
            }
        return ans;
    }
};