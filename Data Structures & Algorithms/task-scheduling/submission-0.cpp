class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int cycles=0;
        vector<int>count(26,0);
        queue<pair<int,int>>q;
        for(auto& task:tasks){
            count[task-'A']+=1;
        }
        priority_queue<int>maxHeap;
        for(int c:count){
            if(c>0) maxHeap.push(c);
        }
        while(!maxHeap.empty() || !q.empty()){
            cycles++;
            if(!maxHeap.empty()){
                int t = maxHeap.top();
                q.push({t-1,n+cycles});
                maxHeap.pop();
            }
            if(!q.empty()){
                if(q.front().second==cycles){
                    if(q.front().first>0)maxHeap.push(q.front().first);
                    q.pop();
                }
            }
        }
        return cycles-n;
        

    }
};
