class Solution {
public:
    int findparent(int node, vector<int> &parent){
        if(parent[node]==node) return node;
        return parent[node]= findparent(parent[node],parent);
    }
    void unionset(int u,int v,vector<int>& parent, vector<int> & rank){

        if(rank[v]>rank[u]){
            parent[u]=v;
        }else if(rank[v]<rank[u]){
            parent[v]=u;
        }else{
            parent[u]=v;
            rank[v]++;
        }
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        
        vector<int>parent(edges.size()+1);
        vector<int>rank(edges.size()+1);
        for(int i=1;i<=edges.size();i++){
            parent[i]=i;
            rank[i]=0;
        }
        vector<int> result;
        for(int i=0;i<edges.size();i++){
            int u=findparent(edges[i][0],parent);
            int v=findparent(edges[i][1],parent);

            if(u==v){
                result=edges[i];
            }else{
                unionset(u,v,parent,rank);
            }

        }
        return result;
    }
};
