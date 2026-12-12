class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        //if identical separate by n,if there is since all
        vector<int> freq(26,0);
        for (char task:tasks) {
            freq[task-'A']+=1;
        }
        std::priority_queue<int> prq;
        for (int i=0;i<26;i++) {
            if (freq[i]!=0) {
                prq.push(freq[i]);
            }
        }
        std::queue<pair<int,int>> task;
        //maintain a queue of size n ;whatever in queue go in order if no choice also insert 
        //consider some char for idle to include it in count,idle is inserted if none in priority 
        //
        int result=0;
        while(!prq.empty()||!task.empty()) {
            result++;
            if (!prq.empty()) {
                int pr=prq.top();
                prq.pop();
                pr--;
                if (pr!=0) {
                    task.push({pr,result+n});
                }

            }

            if (!task.empty()&&task.front().second==result) {
                prq.push(task.front().first);
                task.pop();
            }
            
        }
        return result;
    }
};
