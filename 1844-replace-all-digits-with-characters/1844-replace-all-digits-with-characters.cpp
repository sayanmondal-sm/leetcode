class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for(int i=0; i<n; i++){
            if(i%2 != 0 ){
                s[i] = ((s[i-1] -'a')+ (s[i] - '0') + 'a');
            }
        }
        return s;
    }
};