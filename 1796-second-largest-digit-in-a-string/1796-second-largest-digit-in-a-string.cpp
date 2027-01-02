class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int mx1 = -1;
        int mx2 = -1;
        for(int i=0; i<n; i++){
            if(isdigit(s[i])){
                int a = s[i]-'0';
                if(a > mx1){
                    mx2 = mx1;
                    mx1 = a;
                }else if(a > mx2 && a < mx1){
                    mx2 = a;
                }
            }
               
        }
        return mx2;
    }
};