class Solution {
  public:
    vector<int> minHeightRoot(vector<vector<int>>& adj) {
        int n = adj.size();
        int count = n;
        vector<int>edg(n);
        vector<int>ans;
        queue<int>q;
        if(n==1)return {0};

        for(int i=0;i<n;i++){
            if(adj[i].size()==1)q.push(i);
            edg[i] = adj[i].size();
        }

        while(count>2){

            int size = q.size();
            while(size--){

                int node = q.front();
                q.pop();
                count--;

                for(int i=0;i<adj[node].size();i++){
                    int v = adj[node][i];
                    edg[v]--;
                    if(edg[v]==1) q.push(v);
                }
            }
        }

        while(!q.empty()){
            ans.push_back(q.front());
            q.pop();
        }

        return ans;
    }
};