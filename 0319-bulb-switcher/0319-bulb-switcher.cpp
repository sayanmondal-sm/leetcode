class Solution {
public:
    int bulbSwitch(int n) {
        int ans = 0;
        if(n == 1){
            return n;
        }
        for(int i=0; i*i<=n; i++){
            ans = i;
        }
        return ans;
    }
};