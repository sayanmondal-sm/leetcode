class Solution {
public:
    vector<int> exclusiveTime(int n, vector<string>& logs) {
        stack<int>s;
        vector<int>ans(n,0);
        int prevTime = 0;

        for(int i=0; i<logs.size(); i++){
            stringstream ss(logs[i]);
            string id, type, time;

            getline(ss,id,':');
            getline(ss,type,':');
            getline(ss,time,':');

            int func = stoi(id);
            int t = stoi(time);

            if(type == "start"){
                if(!s.empty()){
                    ans[s.top()] += t-prevTime;
                }

                s.push(func);
                prevTime = t;
            }else{
                ans[s.top()] += t-prevTime + 1;
                s.pop();

                prevTime = t+1;
            }
        }
        return ans;
    }
};