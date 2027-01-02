class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int mx1 = -1;
        int mx2 = -1;
        for(int i=0; i<n; i++){
            if(isdigit(s[i])){
                if(s[i]-'0' > mx1){
                    mx2 = mx1;
                    mx1 = s[i]-'0';
                }else if(s[i]-'0' > mx2 && s[i]-'0' < mx1){
                    mx2 = s[i]-'0';
                }
            }
               
        }
        return mx2;
    }
};