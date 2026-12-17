class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int n = sandwiches.size();
        int ans = 0;
        queue<int>q;
        int i = 0;
        int cnt = 0;
        for(int i=0; i<students.size(); i++){
            q.push(students[i]);
        }
        
        while(i<n){
            if(!q.empty() && q.front() == sandwiches[i]){
                q.pop();
                i++;
                cnt = 0;
            }else{
                int b = q.front();
                q.pop();
                q.push(b);
                cnt++;

                if(cnt == q.size()){
                    break;
                }
                
            }
        }

        while(!q.empty()){
            q.pop();
            ans++;
        }
        return ans;
    }
};