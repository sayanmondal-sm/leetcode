class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int n = tickets.size();
        queue<pair<int,bool>>q;
        int cnt = 0;

        for(int i=0; i<n; i++){
            if(i == k){
                q.push({tickets[i],true});
            }else{
                q.push({tickets[i],false});
            }
        }

        while(!q.empty()){
            auto b = q.front();
            q.pop();
            cnt++;
            b.first--;

            if((b.second == true && b.first == 0)){
                break;
            }
            if(b.first > 0){
               q.push(b); 
            }
            
        }
        return cnt;
    }
};