class Solution {
public:
    int magicalString(int n) {
        string s = "122";
        int i = 2;
        int count = 0;

        while(s.size() < n){
            int x = s[i]-'0';
            for(int j=0; j<x; j++){
                if(i%2 == 0){
                    s += '1';
                }else{
                    s += '2';
                }
            }
            i++;
        }
        for(int i=0; i<n; i++){
            if(s[i] == '1'){
                count++;
            }
        }
        return count;
    }
};