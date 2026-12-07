class Solution {
  public:
    int findCheapestCost(int V, vector<vector<int>>& edges, int src, int dst, int k) {
        vector<pair<int,int>> adj[V];
        for(auto &it : edges)
        {
            adj[it[0]].push_back({it[1],it[2]});
        }
        // stops,node,cost
        queue<pair<int,pair<int,int>>> q;
        vector<int> costs(V,1e9);
        costs[src]=0;
        q.push({0,{src,0}});
        while(!q.empty())
        {
            int stops=q.front().first;
            int node=q.front().second.first;
            int cost=q.front().second.second;
            q.pop();

            if(stops>k) continue;
            for(auto &it:adj[node])
            {
                int adjNode=it.first;
                int edge=it.second;

                if(cost+edge<costs[adjNode] && stops<=k) {
                    q.push({stops+1,{adjNode,cost+edge}});
                    costs[adjNode]=cost+edge;
                }
            }
        }
        if(costs[dst]==1e9) return -1;
        return costs[dst];
    }
};