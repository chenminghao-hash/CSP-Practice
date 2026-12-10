#include<bits/stdc++.h>
using namespace std;
struct Edge{
    int to;
    int weight;
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    vector<vector<Edge>> graph(n+1);

    for(int i=0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        graph[u].push_back({v,w});
    }

    const long long NEG_INF =-(1LL<<60);
    vector<long long> dp(n+1,NEG_INF);

    dp[1]=0;
    for(int u=1;u<=n;u++){
        if(dp[u]==NEG_INF){
            continue;
        }

        for(const Edge& edge:graph[u]){
            int v=edge.to;
            int w=edge.weight;

            dp[v]=max(dp[v],dp[u]+w);
        }
    }

    if(dp[n]==NEG_INF){
        cout<<-1<<endl;
    }else{
        cout<<dp[n]<<endl;
    }
    
    return 0;
}