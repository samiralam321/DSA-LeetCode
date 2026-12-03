class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i=0; i<n; i++){
            if(group[i] == -1){
                group[i] = m++;
            }
        }

        vector<vector<int>> adj(n), groupAdj(m);
        vector<int> indegree(n, 0), groupIndegree(m, 0);

        for(int i=0; i<n; i++){
            for(int prev : beforeItems[i]){
                adj[prev].push_back(i);
                indegree[i]++;

                if(group[prev] != group[i]){
                    groupAdj[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        queue<int> q;
        for(int i=0; i<m; i++){
            if(groupIndegree[i] == 0){
                q.push(i);
            }
        }

        vector<int> groupOrder;
        while(!q.empty()){
            int curr = q.front();
            q.pop();

            groupOrder.push_back(curr);
            for(int next : groupAdj[curr]){
                groupIndegree[next]--;
                if(groupIndegree[next] == 0){
                    q.push(next);
                }
            }
        }

        if(groupOrder.size() != m) return {};

        for(int i=0; i<n; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        vector<int> itemOrder;
        while(!q.empty()){
            int curr = q.front();
            q.pop();

            itemOrder.push_back(curr);

            for(int next : adj[curr]){
                indegree[next]--;

                if(indegree[next] == 0){
                    q.push(next);
                }
            }
        }

        if(itemOrder.size() != n) return {};

        vector<vector<int>> items(m);

        for(int item : itemOrder){
            items[group[item]].push_back(item);
        }

        vector<int> ans;

        for(int g : groupOrder){
            for(int item : items[g]){
                ans.push_back(item);
            }
        }

        return ans;
    }
};
