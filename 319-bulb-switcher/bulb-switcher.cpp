class Solution {
public:
    int bulbSwitch(int n) {
        int ans = 0;
        if(n == 1){
            return n;
        }
        ans += std::sqrt(n);
        return ans;
    }
};