class Solution {
public:
    int numberOfSubstrings(string s) {
        int ans = 0;
        int n = s.size();
        int count1 = 0;
        int count2 = 0;
        int count3 = 0;
        int i = 0;
        for(int j=i; j<s.size(); j++){
            if(s[j] == 'a'){
                count1++;
            }else if(s[j] == 'b'){
                    count2++;
            }else if(s[j] == 'c'){
                    count3++;
            }
            while(count1 > 0 && count2 > 0 && count3 > 0){
                    ans += n-j;
                if(s[i] == 'a'){
                    count1--;
                }else if(s[i] == 'b'){
                    count2--;
                }else if(s[i] == 'c'){
                    count3--;
                }
                i++;
            }
        }  
        return ans;
    }
};