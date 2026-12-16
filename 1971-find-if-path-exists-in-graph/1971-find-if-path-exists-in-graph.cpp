class Solution {
public:
    vector<vector<int>>createAdj(const vector<vector<int>>& edges,int n) {
    vector<vector<int>>adj(n);
    for(auto it:edges) {
    int u = it[0];
    int v = it[1];
    adj[u].push_back(v);
    adj[v].push_back(u);
    }
    return adj;

    }

    bool search(int source,const vector<vector<int>>& adj,int destination,vector<bool>&visited) {
        if(source == destination) {
            return true;
        }
        visited[source] =true;
        for(int num:adj[source]) {
            if(!visited[num]) {
                if(num == destination) {
                    return true;
                }
                else {
          if (search(num, adj, destination, visited)) return true;
                }
            }
            
        }
        return false;
    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
       
        vector<vector<int>> adj = createAdj(edges,n);
        vector<bool> visited(n);
        return search(source, adj, destination, visited);
    }
};