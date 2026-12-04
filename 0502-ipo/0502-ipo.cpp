class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        vector<pair<int,int>>projects;
        int n = profits.size();
        // max heap
        priority_queue<int>pq;
        for(int i=0;i<n;i++){
            projects.push_back({capital[i],profits[i]});
        }
        sort(projects.begin(),projects.end());
        int id=0;
        while(k--){
            while(id<n && projects[id].first<=w){
                pq.push(projects[id].second);
                id++;
            }
            if(pq.empty()){
                return w;
            }
            w += pq.top();
            pq.pop();
        }
        return w;

        
    }
};